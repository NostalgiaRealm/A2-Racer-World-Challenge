
/* ==== FUN_005200b0 @ 005200b0 ==== 
 * signature: undefined FUN_005200b0(void)
 * body: 005200b0-005201fa
 */

void __fastcall FUN_005200b0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_10;
  undefined4 local_c;
  
  iVar1 = FUN_0053d660();
  local_c = ((float)(iVar1 + 1) * 0.06) / 2.0 + 0.5;
  uVar2 = FUN_00539650(0x3f000000,local_c);
  FUN_00486b20(uVar2);
  FUN_00486b70(DAT_006663b0,DAT_006663b4,DAT_006663b8,DAT_006663bc);
  FUN_00486780();
  for (local_10 = 0; local_10 < iVar1; local_10 = local_10 + 1) {
    local_c = local_c - 0.06;
    FUN_0053d3f0(local_10);
    FUN_0053d5f0();
    FUN_00539630();
    uVar2 = FUN_00539650(0x3f000000,local_c);
    FUN_00486b20(uVar2);
    if (*(int *)(param_1 + 0x88) != local_10) {
      FUN_00486b70(DAT_00666390,DAT_00666394,DAT_00666398,DAT_0066639c);
    }
    FUN_00486780();
  }
  return;
}


