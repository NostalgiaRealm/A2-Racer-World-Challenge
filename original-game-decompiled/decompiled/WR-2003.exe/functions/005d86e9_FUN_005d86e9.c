
/* ==== FUN_005d86e9 @ 005d86e9 ==== 
 * signature: undefined FUN_005d86e9(void)
 * body: 005d86e9-005d86ef
 */

void __fastcall FUN_005d86e9(undefined4 param_1,char *param_2)

{
  undefined4 in_EAX;
  
  *(char **)(CONCAT22((short)((uint)in_EAX >> 0x10),
                      CONCAT11((char)((uint)in_EAX >> 8) + *param_2,(char)in_EAX)) + 4) = param_2;
  return;
}


