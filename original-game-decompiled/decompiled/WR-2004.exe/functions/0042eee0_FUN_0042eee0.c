
/* ==== FUN_0042eee0 @ 0042eee0 ==== 
 * signature: undefined FUN_0042eee0(void)
 * body: 0042eee0-0042f018
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_0042eee0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *local_81c;
  undefined4 local_818;
  undefined1 auStack_814 [2064];
  undefined4 local_4;
  
  iVar1 = *(int *)(*(int *)(param_1[10] + 0x18) + 0x110);
  if (param_1[0x1c] == iVar1) {
    return 4;
  }
  param_1[0x1c] = iVar1;
  local_4 = 0;
  local_818 = 0;
  local_81c = param_1;
  while( true ) {
    iVar1 = (*(code *)(&DAT_006555b8)
                      [(int)*(short *)(((local_81c[5] ^ 0x100U) >> 8 & 3) * 0x1c + 0x32 +
                                      (int)local_81c) +
                       *(short *)(((uint)local_81c[5] >> 8 & 3) * 0x1c + 0x32 + (int)local_81c) * 4]
            )(&local_81c);
    if (iVar1 == 1) {
      param_1[5] = param_1[5] & 0xffff3fff;
      return 1;
    }
    param_1[5] = param_1[5] & 0xffff7fffU | 0x4000;
    if (iVar1 == 2) break;
    if (iVar1 == 3) {
      iVar3 = ((uint)local_81c[5] >> 8 & 3) * 0x1c;
      if (*(short *)(iVar3 + 0x32 + (int)local_81c) != 5) {
        iVar3 = ((local_81c[5] ^ 0x100U) >> 8 & 3) * 0x1c;
      }
      uVar2 = FUN_0042fb10(*(undefined4 *)((int)local_81c + iVar3 + 0x2c),auStack_814);
      FUN_00426980(uVar2,2);
      break;
    }
    _DAT_00000000 = 0;
  }
  if (((param_1[5] & 0x3000U) != 0x1000) && ((param_1[5] & 0x3c0000U) != 0x100000)) {
    (**(code **)(*param_1 + 0x14))();
  }
  return iVar1;
}


