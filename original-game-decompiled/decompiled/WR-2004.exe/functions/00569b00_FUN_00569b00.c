
/* ==== FUN_00569b00 @ 00569b00 ==== 
 * signature: undefined FUN_00569b00(void)
 * body: 00569b00-00569c1d
 */

void __thiscall FUN_00569b00(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_8 [4];
  int local_4;
  
  uVar1 = param_2;
  local_4 = param_1;
  FUN_00567b00(param_2);
  FUN_004bf640(*(undefined4 *)(uVar1 + 0x48),&param_2,1);
  iVar2 = *(int *)(uVar1 + 0x7c);
  if (*(int *)(uVar1 + 0x80) == iVar2) {
    if (iVar2 == 0) {
      iVar2 = 1;
    }
    else {
      iVar2 = iVar2 * 2;
    }
    FUN_00459ea0(iVar2);
  }
  *(uint *)(*(int *)(uVar1 + 0x78) + *(int *)(uVar1 + 0x80) * 4) = param_2;
  uVar3 = 0;
  *(int *)(uVar1 + 0x80) = *(int *)(uVar1 + 0x80) + 1;
  if (param_2 != 0) {
    do {
      FUN_004bf640(*(undefined4 *)(uVar1 + 0x48),local_8,1);
      FUN_005afe60(local_8);
      uVar3 = uVar3 + 1;
      param_1 = local_4;
    } while (uVar3 < param_2);
  }
  FUN_004bf640(*(undefined4 *)(uVar1 + 0x48),&param_2,1);
  FUN_005afe60(&param_2);
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      FUN_004bf640(*(undefined4 *)(uVar1 + 0x48),&local_4,1);
      FUN_005afe60(&local_4);
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  if (*(uint *)(uVar1 + 4) < 0x4020003) {
    *(ushort *)(param_1 + 0x14) =
         (*(ushort *)(param_1 + 0x14) & 0xf000) << 1 | *(ushort *)(param_1 + 0x14) & 0xfff;
  }
  return;
}


