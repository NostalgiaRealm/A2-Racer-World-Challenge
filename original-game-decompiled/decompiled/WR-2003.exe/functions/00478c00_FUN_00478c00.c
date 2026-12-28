
/* ==== FUN_00478c00 @ 00478c00 ==== 
 * signature: undefined FUN_00478c00(void)
 * body: 00478c00-00478c6a
 */

undefined4 * __thiscall FUN_00478c00(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_8 [8];
  
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00614340;
  param_1[2] = 0;
  FUN_00478090(param_2);
  param_1[4] = 0;
  *(undefined2 *)(param_1 + 5) = 0;
  *(undefined2 *)((int)param_1 + 0x16) = 0;
  param_1[6] = 0;
  *(undefined2 *)(param_1 + 7) = 0;
  *(undefined2 *)((int)param_1 + 0x1e) = 0;
  *param_1 = &PTR_FUN_006178b8;
  FUN_0047d6d0(param_3);
  FUN_004791f0(local_8);
  FUN_0047d420();
  return param_1;
}


