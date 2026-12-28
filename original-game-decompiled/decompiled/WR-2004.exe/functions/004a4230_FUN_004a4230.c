
/* ==== FUN_004a4230 @ 004a4230 ==== 
 * signature: undefined FUN_004a4230(void)
 * body: 004a4230-004a4265
 */

void __thiscall FUN_004a4230(int param_1,undefined4 param_2,int param_3)

{
  byte *pbVar1;
  
  if ((param_3 == 0) && (*(int *)(param_1 + 0x8c) != 0)) {
    pbVar1 = (byte *)(*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x50) + 0x40) + 8) + 0x88) +
                     0x14);
    *pbVar1 = *pbVar1 | 1;
    FUN_0056c520();
  }
  return;
}


