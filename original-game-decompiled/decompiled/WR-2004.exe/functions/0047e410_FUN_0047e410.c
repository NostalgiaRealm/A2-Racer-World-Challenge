
/* ==== FUN_0047e410 @ 0047e410 ==== 
 * signature: undefined FUN_0047e410(void)
 * body: 0047e410-0047e442
 */

undefined4 __thiscall FUN_0047e410(undefined4 *param_1,uint param_2)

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
  uVar2 = FUN_0047de20();
  return uVar2;
}


