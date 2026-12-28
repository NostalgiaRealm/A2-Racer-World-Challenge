
/* ==== FUN_00575450 @ 00575450 ==== 
 * signature: undefined FUN_00575450(void)
 * body: 00575450-005754b5
 */

undefined4 * FUN_00575450(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x138);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0057b770(1);
    puVar1[0x4b] = 0x3f800000;
    puVar1[0x4c] = 0;
    puVar1[0x4d] = 0;
    *puVar1 = &PTR_FUN_00612cc4;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


