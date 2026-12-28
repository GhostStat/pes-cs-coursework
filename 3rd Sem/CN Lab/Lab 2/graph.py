import matplotlib.pyplot as plt

connections = [0, 2, 4, 6, 8, 10]
load_times = [0.149787, 0.223767, 0.130189, 0.129656, 0.080160, 0.106269]

plt.figure(figsize=(9, 5.5), dpi=300)
plt.plot(connections, load_times, marker='o', markersize=7, color='#1f77b4', linewidth=2.2, label='Observed Page Load Time')

for x, y in zip(connections, load_times):
    plt.annotate(f"{y:.3f}s", (x, y), textcoords="offset points", xytext=(0, 10), ha='center', fontsize=9, fontweight='bold')

plt.title('Total Page Load Time vs. Number of Persistent Connections', fontsize=13, fontweight='bold', pad=15)
plt.xlabel('Number of Persistent Connections', fontsize=11, fontweight='bold', labelpad=10)
plt.ylabel('Total Page Load Time (seconds)', fontsize=11, fontweight='bold', labelpad=10)
plt.xticks(connections)
plt.grid(True, linestyle='--', alpha=0.6)
plt.ylim(0.05, 0.26)
plt.legend(frameon=True, loc='upper right')
plt.tight_layout()

plt.savefig('http_load_time_graph.png')
print("Graph saved successfully as http_load_time_graph.png!")
plt.show()