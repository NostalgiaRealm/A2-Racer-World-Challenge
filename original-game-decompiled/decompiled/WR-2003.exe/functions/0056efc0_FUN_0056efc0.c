
/* ==== FUN_0056efc0 @ 0056efc0 ==== 
 * signature: undefined FUN_0056efc0(void)
 * body: 0056efc0-0056f0dc
 */

void __thiscall FUN_0056efc0(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_8 [4];
  int local_4;
  
  uVar1 = param_2;
  local_4 = param_1;
  FUN_0056d1c0(param_2);
  FUN_0045b8a0(*(undefined4 *)(uVar1 + 0x48),&param_2,1);
  iVar2 = *(int *)(uVar1 + 0x7c);
  if (*(int *)(uVar1 + 0x80) == iVar2) {
    if (iVar2 == 0) {
      iVar2 = 1;
    }
    else {
      iVar2 = iVar2 * 2;
    }
    FUN_0045b7d0(iVar2);
  }
  *(uint *)(*(int *)(uVar1 + 0x78) + *(int *)(uVar1 + 0x80) * 4) = param_2;
  uVar3 = 0;
  *(int *)(uVar1 + 0x80) = *(int *)(uVar1 + 0x80) + 1;
  if (param_2 != 0) {
    do {
      FUN_0045b8a0(*(undefined4 *)(uVar1 + 0x48),local_8,1);
      FUN_005ba820(local_8);
      uVar3 = uVar3 + 1;
      param_1 = local_4;
    } while (uVar3 < param_2);
  }
  FUN_0045b8a0(*(undefined4 *)(uVar1 + 0x48),&param_2,1);
  FUN_005ba820(&param_2);
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      FUN_0045b8a0(*(undefined4 *)(uVar1 + 0x48),&local_4,1);
      FUN_005ba820(&local_4);
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  if (*(uint *)(uVar1 + 4) < 0x4020003) {
    *(ushort *)(param_1 + 0x14) =
         (*(ushort *)(param_1 + 0x14) & 0xf000) << 1 | *(ushort *)(param_1 + 0x14) & 0xfff;
  }
  return;
}


