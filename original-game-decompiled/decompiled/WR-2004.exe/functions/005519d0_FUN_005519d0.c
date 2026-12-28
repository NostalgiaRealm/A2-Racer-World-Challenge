
/* ==== FUN_005519d0 @ 005519d0 ==== 
 * signature: undefined FUN_005519d0(void)
 * body: 005519d0-00551a97
 */

void __thiscall FUN_005519d0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (((*(int *)(param_1 + 0x30) != 0) && (*(int *)(*(int *)(param_1 + 0x30) + 8) != 0)) &&
     (*(int *)(param_1 + 0xe0) != param_2)) {
    *(int *)(param_1 + 0xe0) = param_2;
    iVar1 = param_2 + 1;
    if (*(int *)(param_1 + 0xdc) < param_2 + 1) {
      iVar1 = *(int *)(param_1 + 0xdc);
    }
    if (iVar1 < 1) {
      uVar2 = FUN_00475d20(&DAT_00640450);
    }
    else {
      uVar2 = FUN_00475330(&param_2,&DAT_00640454,iVar1);
    }
    FUN_004710f0(uVar2);
    FUN_00475e70();
    FUN_006060c0();
    iVar1 = *(int *)(*(int *)(param_1 + 0x30) + 8);
    *(undefined4 *)(iVar1 + 0x94) = *(undefined4 *)(param_1 + 0x9c);
    *(undefined1 *)(iVar1 + 0x91) = 1;
    *(undefined1 *)(iVar1 + 0xa0) = 1;
    *(undefined4 *)(iVar1 + 0x9c) = 2;
    FUN_005522b0();
  }
  return;
}


