
/* ==== FUN_0042fbe0 @ 0042fbe0 ==== 
 * signature: undefined FUN_0042fbe0(void)
 * body: 0042fbe0-0042fd30
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_0042fbe0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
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
    iVar1 = (*(code *)(&DAT_00663aa0)
                      [(int)*(short *)((int)local_81c +
                                      ((local_81c[5] ^ 0x100U) >> 8 & 3) * 0x1c + 0x32) +
                       *(short *)((int)local_81c + ((uint)local_81c[5] >> 8 & 3) * 0x1c + 0x32) * 4]
            )(&local_81c);
    if (iVar1 == 1) {
      param_1[5] = param_1[5] & 0xffff3fff;
      return 1;
    }
    param_1[5] = param_1[5] & 0xffff7fffU | 0x4000;
    if (iVar1 == 2) break;
    if (iVar1 == 3) {
      uVar3 = (uint)local_81c[5] >> 8 & 3;
      if (*(short *)((int)local_81c + uVar3 * 0x1c + 0x32) != 5) {
        uVar3 = (local_81c[5] ^ 0x100U) >> 8 & 3;
      }
      uVar2 = FUN_00430870((local_81c + uVar3 * 7 + 6)[5],auStack_814);
      FUN_00427240(uVar2,2);
      break;
    }
    _DAT_00000000 = 0;
  }
  if (((param_1[5] & 0x3000U) != 0x1000) && ((param_1[5] & 0x3c0000U) != 0x100000)) {
    (**(code **)(*param_1 + 0x14))();
  }
  return iVar1;
}


