
/* ==== FUN_00534c84 @ 00534c84 ==== 
 * signature: undefined FUN_00534c84(void)
 * body: 00534c84-00534cf8
 */

undefined4 * __thiscall FUN_00534c84(undefined4 *param_1,undefined4 param_2)

{
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  FUN_00477f50(PTR_s_ScrSound_nif_0064ae70);
  FUN_00477f50(PTR_s_WinSound_0064ae6c);
  FUN_0051c725(param_2,local_c,local_8);
  FUN_004780a0();
  FUN_004780a0();
  FUN_004685c0();
  FUN_004685c0();
  *param_1 = &PTR_FUN_0061c200;
  return param_1;
}


