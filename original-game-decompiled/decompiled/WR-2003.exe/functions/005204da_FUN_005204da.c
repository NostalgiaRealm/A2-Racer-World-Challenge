
/* ==== FUN_005204da @ 005204da ==== 
 * signature: undefined FUN_005204da(void)
 * body: 005204da-0052053b
 */

undefined4 * __thiscall FUN_005204da(undefined4 *param_1,undefined4 param_2,undefined1 param_3)

{
  undefined1 local_8 [4];
  
  FUN_00477f50(&DAT_00666408);
  FUN_0051fcbc(local_8);
  FUN_004780a0();
  *(undefined1 *)(param_1 + 0x24) = param_3;
  FUN_00478090(param_2);
  *param_1 = &PTR_FUN_0061b89c;
  FUN_0052053c();
  return param_1;
}


