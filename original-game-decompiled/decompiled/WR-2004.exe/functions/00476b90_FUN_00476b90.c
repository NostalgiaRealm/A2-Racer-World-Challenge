
/* ==== FUN_00476b90 @ 00476b90 ==== 
 * signature: undefined FUN_00476b90(void)
 * body: 00476b90-00476bbe
 */

undefined1 __fastcall FUN_00476b90(int param_1)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_0047b5c0(param_1 + 0xc);
  uVar1 = FUN_00476ca0(puVar2);
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)(1);
  }
  return uVar1;
}


