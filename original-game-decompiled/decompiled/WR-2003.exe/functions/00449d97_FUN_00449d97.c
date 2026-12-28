
/* ==== FUN_00449d97 @ 00449d97 ==== 
 * signature: undefined FUN_00449d97(void)
 * body: 00449d97-00449d9f
 */

void __fastcall FUN_00449d97(undefined4 param_1,int param_2)

{
  uint in_EAX;
  
  if (param_2 == 1) {
    FUN_00449cc2();
    return;
  }
  *(undefined4 *)((in_EAX & 0xffffff08) + 8) = param_1;
  return;
}


