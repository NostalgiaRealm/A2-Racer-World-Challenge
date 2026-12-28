
/* ==== FUN_00480400 @ 00480400 ==== 
 * signature: undefined FUN_00480400(void)
 * body: 00480400-0048042d
 */

undefined4 __thiscall FUN_00480400(undefined4 *param_1,uint param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  
  puVar1 = (uint *)*param_1;
  while( true ) {
    if (puVar1 == (uint *)0x0) {
      return 0;
    }
    if (param_2 <= (*puVar1 & 0x7fffff)) break;
    puVar1 = (uint *)puVar1[1];
  }
  uVar2 = FUN_0047fe10(puVar1);
  return uVar2;
}


