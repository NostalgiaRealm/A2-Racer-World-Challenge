
/* ==== FUN_005af3c0 @ 005af3c0 ==== 
 * signature: undefined FUN_005af3c0(void)
 * body: 005af3c0-005af65d
 */

void __fastcall FUN_005af3c0(int *param_1)

{
  undefined2 uVar1;
  short local_3e;
  undefined1 local_3c [14];
  ushort local_2e;
  undefined1 local_2c [14];
  ushort local_1e;
  undefined1 local_1c [14];
  ushort local_e;
  ushort local_c;
  ushort local_a;
  ushort *local_8;
  
  FUN_0057a140(1);
  local_8 = (ushort *)param_1[0xf];
  local_c = (**(code **)(*param_1 + 0x3c))();
  for (local_a = 0; local_a < local_c; local_a = local_a + 1) {
    local_e = *local_8;
    local_1e = local_8[1];
    local_2e = local_8[2];
    local_8 = local_8 + 3;
    FUN_00409570(local_1c,(uint)local_e * 0xc + param_1[7]);
    FUN_00409570(local_2c,(uint)local_1e * 0xc + param_1[7]);
    FUN_0040cf60(local_3c,local_2c);
    FUN_005a9fe0(local_3c);
    FUN_004ba440(local_3c);
    FUN_004ba440(local_3c);
    FUN_004ba440(local_3c);
    if ((param_1[0x10] != 0) && ((short)param_1[0x11] == (short)param_1[2])) {
      FUN_00416080();
      local_3e = FUN_005af660();
      while (local_3e != 0) {
        FUN_004ba440(local_3c);
        local_3e = local_3e + -1;
      }
      FUN_00416080();
      local_3e = FUN_005af660();
      while (local_3e != 0) {
        FUN_004ba440(local_3c);
        local_3e = local_3e + -1;
      }
      FUN_00416080();
      local_3e = FUN_005af660();
      while (local_3e != 0) {
        FUN_004ba440(local_3c);
        local_3e = local_3e + -1;
      }
    }
  }
  uVar1 = (**(code **)(*param_1 + 0x30))(0xc);
  FUN_005ae1b0(param_1[8],uVar1);
  FUN_00533e40(2);
  return;
}


