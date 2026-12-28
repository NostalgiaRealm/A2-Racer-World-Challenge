
/* ==== FUN_0042aa3c @ 0042aa3c ==== 
 * signature: undefined1 __register FUN_0042aa3c(int * param_1)
 * body: 0042aa3c-0042aa78
 */

undefined1 FUN_0042aa3c(int *param_1)

{
  char cVar1;
  int *piVar2;
  undefined1 local_c;
  
  local_c = 0;
  piVar2 = FUN_0043a164(param_1);
  if (piVar2 != (int *)0x0) {
    for (; piVar2 != param_1; param_1 = (int *)param_1[9]) {
      if (*(char *)((int)param_1 + 0x47) == '\0') {
        return 0;
      }
      cVar1 = (**(code **)(*param_1 + 0x4c))();
      if (cVar1 == '\0') {
        return 0;
      }
    }
    local_c = 1;
  }
  return local_c;
}


