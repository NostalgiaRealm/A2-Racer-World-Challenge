
/* ==== FUN_004dcbf0 @ 004dcbf0 ==== 
 * signature: undefined FUN_004dcbf0(void)
 * body: 004dcbf0-004dccec
 */

void __fastcall FUN_004dcbf0(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 extraout_ECX;
  undefined4 **ppuVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 **ppuVar6;
  undefined1 local_9;
  undefined4 *local_8;
  undefined4 local_4;
  
  iVar5 = *(int *)(param_1 + 0x98);
  local_8 = (undefined4 *)0x0;
  if ((-1 < iVar5) && (iVar5 < (int)(uint)*(ushort *)(param_1 + 0x94))) {
    FUN_004e2890(*(int *)(param_1 + 0x90) + iVar5 * 8);
  }
  ppuVar3 = &local_8;
  iVar5 = param_1 + 0x108;
  ppuVar6 = ppuVar3;
  FUN_0041b670(0);
  FUN_0048bd50(param_1 + 0x104,ppuVar3,iVar5,ppuVar6);
  uVar2 = *(uint *)(param_1 + 8) >> 1;
  if (((uVar2 & 1) == 0) && (*(char *)(*(int *)(param_1 + 0x50) + 0x14) == '\0')) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  iVar5 = *(int *)(param_1 + 0x100);
  *(undefined1 *)(param_1 + 0xd0) = uVar1;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  FUN_0041b670(0);
  uVar4 = extraout_ECX;
  FUN_0050fda0(&local_8);
  FUN_004dbbe0(uVar4,uVar2,iVar5);
  local_4 = (uint)local_4._2_2_ << 0x10;
  local_9 = 0;
  FUN_004d2bd0(local_8,&local_9,local_4);
  if (((local_8 != (undefined4 *)0x0) &&
      (iVar5 = local_8[1], local_8[1] = iVar5 + -1, iVar5 + -1 == 0)) &&
     (local_8 != (undefined4 *)0x0)) {
    (**(code **)*local_8)(1);
  }
  return;
}


