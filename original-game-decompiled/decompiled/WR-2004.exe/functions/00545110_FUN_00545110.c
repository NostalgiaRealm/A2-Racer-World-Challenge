
/* ==== FUN_00545110 @ 00545110 ==== 
 * signature: undefined FUN_00545110(void)
 * body: 00545110-00545148
 */

undefined4 * FUN_00545110(undefined1 param_1)

{
  undefined4 *extraout_EDX;
  
  FUN_00545050();
  extraout_EDX[0xc] = FUN_005450d0;
  extraout_EDX[9] = 0;
  *(undefined2 *)(extraout_EDX + 10) = 0;
  *(undefined2 *)((int)extraout_EDX + 0x2a) = 0;
  extraout_EDX[0xb] = 0;
  *(undefined1 *)(extraout_EDX + 0xd) = 0;
  extraout_EDX[0xe] = 0;
  *extraout_EDX = &PTR_FUN_00610c7c;
  *(undefined1 *)(extraout_EDX + 0xf) = param_1;
  return extraout_EDX;
}


