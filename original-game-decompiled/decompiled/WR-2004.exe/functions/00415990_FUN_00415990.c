
/* ==== FUN_00415990 @ 00415990 ==== 
 * signature: undefined FUN_00415990(void)
 * body: 00415990-00415a92
 */

void __thiscall FUN_00415990(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_2 == 0) {
    iVar2 = FUN_00479a60(0x20);
    if (iVar2 != 0) {
      iVar2 = FUN_00500050(0);
      goto LAB_00415a80;
    }
  }
  else {
    if (param_2 == 1) {
      FUN_00416720();
      puVar1 = *(undefined4 **)(param_1 + 0x18);
      if (puVar1 != (undefined4 *)0x0) {
        puVar1[1] = puVar1[1] + 1;
      }
      puVar1[4] = 1;
      iVar2 = puVar1[1];
      puVar1[1] = iVar2 + -1;
      if (iVar2 + -1 != 0) {
        return;
      }
      puVar1[1] = 0xffffffff;
                    /* WARNING: Could not recover jumptable at 0x00415a5e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)*puVar1)();
      return;
    }
    if (param_2 != 2) {
      return;
    }
    *(undefined4 *)(param_1 + 0x40) = 0x40a00000;
    *(undefined4 *)(param_1 + 0x44) = 0xbf800000;
    *(undefined4 *)(param_1 + 0x48) = 0x3f800000;
    *(undefined1 *)(param_1 + 0x4c) = 1;
    iVar2 = thunk_FUN_00480530();
    if (*(char *)(iVar2 + 0x440) == '\0') {
      if (*(int *)(param_1 + 0x3c) != 0) {
        iVar2 = FUN_0048b790(param_1 + 0x3c);
        goto LAB_00415a80;
      }
      iVar2 = FUN_00479a60(0x120);
      if (iVar2 != 0) {
        iVar2 = FUN_0051fd69(2);
        goto LAB_00415a80;
      }
    }
    else {
      iVar2 = FUN_00479a60(0x20);
      if (iVar2 != 0) {
        iVar2 = FUN_00500050(2);
        goto LAB_00415a80;
      }
    }
  }
  iVar2 = 0;
LAB_00415a80:
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  FUN_004fff00(iVar2);
  return;
}


