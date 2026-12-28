
/* ==== FUN_005940c0 @ 005940c0 ==== 
 * signature: undefined FUN_005940c0(void)
 * body: 005940c0-00594140
 */

undefined4 * FUN_005940c0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x14c);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0057b770(3);
    puVar1[0x4e] = 0x3f800000;
    puVar1[0x4f] = 0;
    puVar1[0x4b] = 0;
    puVar1[0x4d] = 0;
    puVar1[0x52] = 0;
    puVar1[0x51] = 0;
    puVar1[0x50] = 0;
    puVar1[0x4c] = 0x3f800000;
    *puVar1 = &PTR_FUN_0061363c;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


