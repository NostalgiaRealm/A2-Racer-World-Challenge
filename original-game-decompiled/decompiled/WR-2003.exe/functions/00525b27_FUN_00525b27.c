
/* ==== FUN_00525b27 @ 00525b27 ==== 
 * signature: undefined FUN_00525b27(void)
 * body: 00525b27-00525b8b
 */

undefined4 * __thiscall FUN_00525b27(undefined4 *param_1,undefined4 param_2)

{
  undefined1 local_8 [4];
  
  FUN_00477f50(s_AppStateMenuPause_0064bd54);
  FUN_0051bf9f(local_8,param_2);
  FUN_004780a0();
  FUN_0053d5d0();
  *(undefined1 *)(param_1 + 0x3d) = 0;
  param_1[0x3e] = 0x3f800000;
  *param_1 = &PTR_FUN_0061b99c;
  return param_1;
}


