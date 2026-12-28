
/* ==== FUN_0040e848 @ 0040e848 ==== 
 * signature: undefined FUN_0040e848(void)
 * body: 0040e848-0040e84f
 */

undefined4 * __fastcall FUN_0040e848(undefined4 *param_1)

{
  undefined4 unaff_retaddr;
  
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00614340;
  FUN_00478090(unaff_retaddr);
  param_1[3] = 0;
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  *param_1 = &PTR_FUN_00614a6c;
  return param_1;
}


