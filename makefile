student:
	gcc stud_main.c stud_add.c stud_del.c stud_show.c stud_mod.c stud_save.c stud_sort.c  stud_del_all.c stud_rev.c -o student

clean:
	rm -f student
