
/* ==== FUN_005af670 @ 005af670 ==== 
 * signature: undefined FUN_005af670(void)
 * body: 005af670-005af88d
 */

/* WARNING: Removing unreachable block (ram,0x005af704) */

void __fastcall FUN_005af670(int param_1)

{
  undefined4 *puVar1;
  undefined1 local_5c [12];
  undefined1 local_50 [12];
  undefined1 local_44 [14];
  ushort local_36;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  undefined2 local_c;
  ushort local_a;
  ushort local_8;
  ushort local_6;
  
  FUN_0057a140(1);
  FUN_005af350();
  FUN_005af350();
  FUN_005af350();
  local_10 = *(int *)(param_1 + 0x40);
  for (local_6 = 0; local_6 < *(ushort *)(param_1 + 0x38); local_6 = local_6 + 1) {
    for (local_36 = 2; local_36 < *(ushort *)(*(int *)(param_1 + 0x3c) + (uint)local_6 * 2);
        local_36 = local_36 + 1) {
      if ((local_36 & 1) == 0) {
        local_8 = *(ushort *)(local_10 + -4 + (uint)local_36 * 2);
        local_a = *(ushort *)(local_10 + -2 + (uint)local_36 * 2);
        local_c = *(undefined2 *)(local_10 + (uint)local_36 * 2);
      }
      else {
        local_8 = *(ushort *)(local_10 + -4 + (uint)local_36 * 2);
        local_a = *(ushort *)(local_10 + (uint)local_36 * 2);
        local_c = *(undefined2 *)(local_10 + -2 + (uint)local_36 * 2);
      }
      puVar1 = (undefined4 *)FUN_00409570(local_44,(uint)local_8 * 0xc + *(int *)(param_1 + 0x1c));
      local_1c = *puVar1;
      local_18 = puVar1[1];
      local_14 = puVar1[2];
      puVar1 = (undefined4 *)FUN_00409570(local_50,(uint)local_a * 0xc + *(int *)(param_1 + 0x1c));
      local_28 = *puVar1;
      local_24 = puVar1[1];
      local_20 = puVar1[2];
      puVar1 = (undefined4 *)FUN_0040cf60(local_5c,&local_28);
      local_34 = *puVar1;
      local_30 = puVar1[1];
      local_2c = puVar1[2];
      FUN_005a9fe0(&local_34);
      FUN_004ba440(&local_34);
      FUN_004ba440(&local_34);
      FUN_004ba440(&local_34);
    }
    local_10 = local_10 + (uint)*(ushort *)(*(int *)(param_1 + 0x3c) + (uint)local_6 * 2) * 2;
  }
  FUN_005ae1b0(*(undefined4 *)(param_1 + 0x20),*(undefined2 *)(param_1 + 8),0xc);
  FUN_00533e40(2);
  return;
}


