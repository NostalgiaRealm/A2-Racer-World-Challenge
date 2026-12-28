
/* ==== FUN_00532ca2 @ 00532ca2 ==== 
 * signature: undefined FUN_00532ca2(void)
 * body: 00532ca2-00532d1a
 */

undefined4 * __fastcall FUN_00532ca2(undefined4 *param_1)

{
  undefined1 local_8 [4];
  
  FUN_00475d20(s_AppStateBackgroundVideo_0063e884);
  FUN_004ffc20(local_8,0);
  FUN_00475e70();
  FUN_004bf0d0(0);
  FUN_00538360();
  FUN_00475d20(&DAT_00657eb7);
  *(undefined1 *)(param_1 + 0xb) = 0;
  *(undefined1 *)((int)param_1 + 0x2d) = 1;
  *(undefined1 *)((int)param_1 + 0x2e) = 0;
  *param_1 = &PTR_FUN_006104c8;
  return param_1;
}


