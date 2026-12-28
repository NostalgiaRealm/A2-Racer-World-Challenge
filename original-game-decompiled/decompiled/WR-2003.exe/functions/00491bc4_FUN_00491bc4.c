
/* ==== FUN_00491bc4 @ 00491bc4 ==== 
 * signature: undefined FUN_00491bc4(void)
 * body: 00491bc4-00491bcf
 */

void __fastcall FUN_00491bc4(byte param_1)

{
  int *piVar1;
  undefined4 unaff_EBX;
  
  piVar1 = (int *)(CONCAT22((short)((uint)unaff_EBX >> 0x10),
                            CONCAT11((byte)((uint)unaff_EBX >> 8) & param_1,(char)unaff_EBX)) +
                  -0x3974fb3c);
  *piVar1 = *piVar1 + 1;
  return;
}


