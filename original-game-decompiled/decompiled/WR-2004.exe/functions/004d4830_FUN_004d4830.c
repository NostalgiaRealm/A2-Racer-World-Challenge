
/* ==== FUN_004d4830 @ 004d4830 ==== 
 * signature: undefined FUN_004d4830(void)
 * body: 004d4830-004d4882
 */

undefined4 __fastcall FUN_004d4830(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x3c) == 0) {
    iVar3 = thunk_FUN_00479a60(0x1c);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_00484d70(0,0);
    }
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    puVar2 = *(undefined4 **)(param_1 + 0x3c);
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        puVar2[1] = 0xffffffff;
        (**(code **)*puVar2)(1);
      }
    }
    *(int *)(param_1 + 0x3c) = iVar3;
  }
  return *(undefined4 *)(param_1 + 0x3c);
}


