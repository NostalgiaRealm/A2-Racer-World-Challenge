
/* ==== FUN_0058b880 @ 0058b880 ==== 
 * signature: undefined FUN_0058b880(void)
 * body: 0058b880-0058b8c8
 */

undefined4 * FUN_0058b880(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x138);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0057b770(2);
    *puVar1 = &PTR_FUN_006131a4;
    puVar1[0x4b] = 0;
    puVar1[0x4c] = 0x3f800000;
    puVar1[0x4d] = 0;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


