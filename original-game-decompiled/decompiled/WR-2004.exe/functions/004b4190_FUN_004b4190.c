
/* ==== FUN_004b4190 @ 004b4190 ==== 
 * signature: undefined FUN_004b4190(void)
 * body: 004b4190-004b42ba
 */

undefined4 * __thiscall FUN_004b4190(undefined4 *param_1,byte param_2)

{
  FUN_004b40c0(1);
  FUN_004b40c0(1);
  FUN_004b40c0(1);
  FUN_004b40c0(1);
  FUN_004b40c0(1);
  FUN_004b40c0(1);
  FUN_004b40c0(1);
  FUN_004b40c0(1);
  FUN_004b40c0(1);
  FUN_004b40c0(1);
  FUN_00479a20(param_1[10],(uint)*(ushort *)((int)param_1 + 0x2e) << 3);
  *(undefined2 *)(param_1 + 0xb) = 0;
  *(undefined2 *)((int)param_1 + 0x2e) = 0;
  param_1[10] = 0;
  FUN_00479a20(param_1[8],(uint)*(ushort *)((int)param_1 + 0x26) << 3);
  *(undefined2 *)(param_1 + 9) = 0;
  *(undefined2 *)((int)param_1 + 0x26) = 0;
  param_1[8] = 0;
  FUN_00479a20(param_1[6],(uint)*(ushort *)((int)param_1 + 0x1e) << 3);
  *(undefined2 *)(param_1 + 7) = 0;
  *(undefined2 *)((int)param_1 + 0x1e) = 0;
  param_1[6] = 0;
  FUN_00479a20(param_1[4],(uint)*(ushort *)((int)param_1 + 0x16) << 3);
  *(undefined2 *)(param_1 + 5) = 0;
  *(undefined2 *)((int)param_1 + 0x16) = 0;
  param_1[4] = 0;
  FUN_00479a20(param_1[2],(uint)*(ushort *)((int)param_1 + 0xe) << 3);
  *(undefined2 *)(param_1 + 3) = 0;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  param_1[2] = 0;
  FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 3);
  *(undefined2 *)(param_1 + 1) = 0;
  *(undefined2 *)((int)param_1 + 6) = 0;
  *param_1 = 0;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


