
/* ==== FUN_0056c050 @ 0056c050 ==== 
 * signature: undefined FUN_0056c050(void)
 * body: 0056c050-0056c0fc
 */

void __thiscall FUN_0056c050(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  if ((float)param_2 != -1.0) {
    if ((*(byte *)(param_1 + 5) >> 6 & 1) != 0) {
      for (piVar2 = param_1 + 0x2f; piVar2 != (int *)0x0; piVar2 = (int *)piVar2[1]) {
        FUN_0050fda0(piVar2);
        if (param_2 != (int *)0x0) {
          iVar1 = param_2[1];
          param_2[1] = iVar1 + -1;
          if ((iVar1 + -1 == 0) && (param_2 != (int *)0x0)) {
            (**(code **)*param_2)(1);
          }
          if (param_2[4] != 0) {
            (**(code **)(*param_2 + 0x30))(param_2);
          }
        }
      }
    }
    for (piVar2 = (int *)param_1[4]; piVar2 != (int *)0x0; piVar2 = (int *)piVar2[0xd]) {
      (**(code **)(*piVar2 + 0x34))(param_2);
    }
  }
  if ((*(byte *)(param_1 + 5) >> 5 & 1) != 0) {
    (**(code **)(*param_1 + 0x94))();
    (**(code **)(*param_1 + 0x90))();
  }
  return;
}


