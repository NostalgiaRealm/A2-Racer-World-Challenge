
/* ==== FUN_00474e50 @ 00474e50 ==== 
 * signature: undefined FUN_00474e50(void)
 * body: 00474e50-00474eb8
 */

void __thiscall FUN_00474e50(int *param_1,int param_2)

{
  char cVar1;
  
  if (param_2 != param_1[0xb]) {
    if (((char)param_1[4] != '\0') && (*(char *)(*(int *)(param_1[2] + 0x28) + 0x80) == '\0')) {
      (**(code **)(*param_1 + 0x1c))(param_2);
      (**(code **)(*param_1 + 0x18))(param_2);
      param_1[0xb] = param_2;
      return;
    }
    cVar1 = (**(code **)(*param_1 + 0x14))(param_2);
    if (cVar1 != '\0') {
      param_1[9] = param_1[10];
      param_1[10] = param_2;
    }
    param_1[9] = param_1[10];
    (**(code **)(*param_1 + 0x18))(param_2);
    param_1[0xb] = param_2;
  }
  return;
}


