
/* ==== FUN_004eb777 @ 004eb777 ==== 
 * signature: undefined FUN_004eb777(void)
 * body: 004eb777-004eb77f
 */

undefined4 * __thiscall FUN_004eb777(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(0xa0);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0049fd30(param_2,param_1 + 0x29);
    *(undefined1 *)(puVar1 + 0x22) = 0;
    FUN_00477f20();
    puVar1[0x24] = 2;
    puVar1[0x25] = 0;
    puVar1[0x26] = 0;
    puVar1[0x27] = 0;
    *puVar1 = &PTR_FUN_0061a0b4;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


