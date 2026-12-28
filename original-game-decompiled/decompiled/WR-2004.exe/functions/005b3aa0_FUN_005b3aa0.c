
/* ==== FUN_005b3aa0 @ 005b3aa0 ==== 
 * signature: undefined FUN_005b3aa0(void)
 * body: 005b3aa0-005b3bc9
 */

void __thiscall FUN_005b3aa0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 8) < param_2) {
    thunk_FUN_00479b20(*(undefined4 *)(param_1 + 0x10));
    thunk_FUN_00479b20(*(undefined4 *)(param_1 + 0x14));
    thunk_FUN_00479b20(*(undefined4 *)(param_1 + 0x18));
    thunk_FUN_00479b20(*(undefined4 *)(param_1 + 0x1c));
    thunk_FUN_00479b20(*(undefined4 *)(param_1 + 0x20));
    thunk_FUN_00479b20(*(undefined4 *)(param_1 + 0x24));
    thunk_FUN_00479b20(*(undefined4 *)(param_1 + 0x28));
    *(int *)(param_1 + 0xc) = param_2 * param_2;
    *(int *)(param_1 + 8) = param_2;
    uVar1 = thunk_FUN_00479a60(param_2 * 4);
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    iVar2 = thunk_FUN_00479a60(param_2 * 0x34);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else if (-1 < param_2 + -1) {
      puVar3 = (undefined4 *)(iVar2 + 0x1c);
      iVar4 = param_2;
      do {
        *puVar3 = DAT_00658938;
        puVar3[1] = DAT_0065893c;
        uVar1 = DAT_00658940;
        puVar3[3] = 0;
        iVar4 = iVar4 + -1;
        puVar3[2] = uVar1;
        puVar3 = puVar3 + 0xd;
      } while (iVar4 != 0);
    }
    *(int *)(param_1 + 0x28) = iVar2;
    iVar2 = 0;
    if (0 < param_2) {
      iVar4 = 0;
      do {
        *(int *)(*(int *)(param_1 + 0x10) + iVar2 * 4) = *(int *)(param_1 + 0x28) + iVar4;
        iVar2 = iVar2 + 1;
        iVar4 = iVar4 + 0x34;
      } while (iVar2 < param_2);
    }
    iVar2 = param_2 * 2;
    uVar1 = thunk_FUN_00479a60(iVar2);
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    uVar1 = thunk_FUN_00479a60(((int)(*(int *)(param_1 + 0xc) +
                                     (*(int *)(param_1 + 0xc) >> 0x1f & 7U)) >> 3) + 1);
    *(undefined4 *)(param_1 + 0x18) = uVar1;
    uVar1 = thunk_FUN_00479a60(iVar2);
    *(undefined4 *)(param_1 + 0x1c) = uVar1;
    uVar1 = thunk_FUN_00479a60(iVar2);
    *(undefined4 *)(param_1 + 0x20) = uVar1;
    uVar1 = thunk_FUN_00479a60(param_2 * 4);
    *(undefined4 *)(param_1 + 0x24) = uVar1;
  }
  return;
}


