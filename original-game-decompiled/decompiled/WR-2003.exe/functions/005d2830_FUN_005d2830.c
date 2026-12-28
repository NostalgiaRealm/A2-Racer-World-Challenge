
/* ==== FUN_005d2830 @ 005d2830 ==== 
 * signature: undefined FUN_005d2830(void)
 * body: 005d2830-005d2893
 */

void __thiscall FUN_005d2830(int *param_1,float param_2)

{
  int *piVar1;
  int iVar2;
  
  if ((float)param_1[0x1c3] != param_2) {
    param_1[0x1c3] = (int)param_2;
    if (param_1 == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = param_1 + 1;
    }
    FUN_0042a4d0(piVar1);
    iVar2 = 0;
    if (0 < (short)param_1[6]) {
      do {
        (**(code **)(*param_1 + 4))(iVar2,param_2);
        iVar2 = iVar2 + 1;
      } while (iVar2 < (short)param_1[6]);
    }
  }
  return;
}


