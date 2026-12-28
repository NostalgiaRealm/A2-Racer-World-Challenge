
/* ==== FUN_00424300 @ 00424300 ==== 
 * signature: undefined FUN_00424300(void)
 * body: 00424300-0042432c
 */

void __fastcall FUN_00424300(int param_1)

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


