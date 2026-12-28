
/* ==== FUN_00424b00 @ 00424b00 ==== 
 * signature: undefined FUN_00424b00(void)
 * body: 00424b00-00424b28
 */

void __fastcall FUN_00424b00(int param_1)

{
  short sVar1;
  
  sVar1 = *(short *)(param_1 + 0x30);
  while (sVar1 != 0) {
    (**(code **)(**(int **)((uint)*(ushort *)(param_1 + 0x2e) * 0x10 + 0xc +
                           *(int *)(param_1 + 0x24)) + 8))(param_1);
    sVar1 = *(short *)(param_1 + 0x30);
  }
  return;
}


