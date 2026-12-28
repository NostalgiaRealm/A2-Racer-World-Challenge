
/* ==== FUN_00537932 @ 00537932 ==== 
 * signature: undefined FUN_00537932(void)
 * body: 00537932-005379aa
 */

undefined4 * __fastcall FUN_00537932(undefined4 *param_1)

{
  undefined1 local_8 [4];
  
  FUN_00477f50(s_AppStateBackgroundVideo_0064cdfc);
  FUN_00504700(local_8,0);
  FUN_004780a0();
  FUN_004fbce0(0);
  FUN_0053d5d0();
  FUN_00477f50(&DAT_00666500);
  *(undefined1 *)(param_1 + 0xb) = 0;
  *(undefined1 *)((int)param_1 + 0x2d) = 1;
  *(undefined1 *)((int)param_1 + 0x2e) = 0;
  *param_1 = &PTR_FUN_0061c3f8;
  return param_1;
}


