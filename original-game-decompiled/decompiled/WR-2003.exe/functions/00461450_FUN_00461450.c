
/* ==== FUN_00461450 @ 00461450 ==== 
 * signature: undefined FUN_00461450(void)
 * body: 00461450-00461475
 */

uint __fastcall FUN_00461450(int *param_1)

{
  uint uVar1;
  
  *(undefined1 *)((int)param_1 + 0x349) = 1;
  (**(code **)(*param_1 + 0xa0))(1);
  uVar1 = (**(code **)(*param_1 + 0x9c))(1);
  return uVar1 & 0xffffff00;
}


