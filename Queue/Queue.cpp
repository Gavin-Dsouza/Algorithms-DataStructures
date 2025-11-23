//Queue

private:
	struct queueNode
	{			
		queueData data;
		queueNode * next;
	};

	size_t _size;	
	node * front;
	node * back;
			