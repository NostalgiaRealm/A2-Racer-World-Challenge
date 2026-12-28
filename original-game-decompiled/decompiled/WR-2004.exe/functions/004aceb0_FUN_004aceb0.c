
/* ==== FUN_004aceb0 @ 004aceb0 ==== 
 * signature: undefined FUN_004aceb0(void)
 * body: 004aceb0-004acfee
 */

undefined4 * __thiscall FUN_004aceb0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_0060c934;
  *(undefined1 *)((int)param_1 + 0x41) = 0;
  FUN_004ac990(1);
  FUN_00479a20(param_1[0x14],(uint)*(ushort *)((int)param_1 + 0x56) << 2);
  *(undefined2 *)(param_1 + 0x15) = 0;
  *(undefined2 *)((int)param_1 + 0x56) = 0;
  param_1[0x14] = 0;
  FUN_004bf3a0(param_1[0xb],param_1[0xb] + (uint)*(ushort *)(param_1 + 0xc) * 4);
  FUN_00479a20(param_1[0xb],(uint)*(ushort *)((int)param_1 + 0x32) << 2);
  *(undefined2 *)(param_1 + 0xc) = 0;
  *(undefined2 *)((int)param_1 + 0x32) = 0;
  param_1[0xb] = 0;
  FUN_0041b8e0(param_1[9],param_1[9] + (uint)*(ushort *)(param_1 + 10) * 4);
  FUN_00479a20(param_1[9],(uint)*(ushort *)((int)param_1 + 0x2a) << 2);
  *(undefined2 *)(param_1 + 10) = 0;
  *(undefined2 *)((int)param_1 + 0x2a) = 0;
  param_1[9] = 0;
  FUN_00479a20(param_1[7],(uint)*(ushort *)((int)param_1 + 0x22) * 0x3c);
  *(undefined2 *)(param_1 + 8) = 0;
  *(undefined2 *)((int)param_1 + 0x22) = 0;
  param_1[7] = 0;
  FUN_004bf3a0(param_1[5],param_1[5] + (uint)*(ushort *)(param_1 + 6) * 4);
  FUN_00479a20(param_1[5],(uint)*(ushort *)((int)param_1 + 0x1a) << 2);
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)((int)param_1 + 0x1a) = 0;
  param_1[5] = 0;
  FUN_004bf3a0(param_1[3],param_1[3] + (uint)*(ushort *)(param_1 + 4) * 4);
  FUN_00479a20(param_1[3],(uint)*(ushort *)((int)param_1 + 0x12) << 2);
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  param_1[3] = 0;
  FUN_00479a20(param_1[1],(uint)*(ushort *)((int)param_1 + 10) << 2);
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined2 *)((int)param_1 + 10) = 0;
  param_1[1] = 0;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


