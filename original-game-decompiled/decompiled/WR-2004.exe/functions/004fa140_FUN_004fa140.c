
/* ==== FUN_004fa140 @ 004fa140 ==== 
 * signature: undefined FUN_004fa140(void)
 * body: 004fa140-004fa242
 */

void __thiscall FUN_004fa140(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar2 = param_2;
  FUN_004f99b0(param_2);
  if (*(int *)(*(int *)(param_1 + 0x10) + 0x310) == -1) {
    iVar3 = -1;
  }
  else {
    iVar3 = *(int *)(*(int *)(param_1 + 0x10) + 0x318);
  }
  if (iVar3 == 0x101) {
    thunk_FUN_00554f6d((undefined4 *)(param_1 + 0x14),1,4,uVar2);
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x1c) = 1;
    thunk_FUN_00479b20(*(undefined4 *)(param_1 + 0x20));
    uVar4 = thunk_FUN_00479a60(*(int *)(param_1 + 0x1c) << 2);
    *(undefined4 *)(param_1 + 0x20) = uVar4;
    thunk_FUN_00554f6d(uVar4,1,4,uVar2);
    thunk_FUN_00554f6d(&param_2,1,4,uVar2);
    thunk_FUN_00554f6d(&param_2,1,4,uVar2);
  }
  else {
    thunk_FUN_00554f6d(param_1 + 0x14,1,4,uVar2);
    thunk_FUN_00554f6d(param_1 + 0x18,1,4,uVar2);
    piVar1 = (int *)(param_1 + 0x1c);
    thunk_FUN_00554f6d(piVar1,1,4,uVar2);
    thunk_FUN_00479b20(*(undefined4 *)(param_1 + 0x20));
    uVar4 = thunk_FUN_00479a60(*piVar1 << 2);
    *(undefined4 *)(param_1 + 0x20) = uVar4;
    iVar3 = 0;
    if (0 < *piVar1) {
      do {
        thunk_FUN_00554f6d(*(int *)(param_1 + 0x20) + iVar3 * 4,1,4,uVar2);
        iVar3 = iVar3 + 1;
      } while (iVar3 < *piVar1);
      return;
    }
  }
  return;
}


