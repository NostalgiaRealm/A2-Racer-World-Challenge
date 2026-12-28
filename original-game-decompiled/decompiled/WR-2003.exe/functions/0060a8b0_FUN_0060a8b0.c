
/* ==== FUN_0060a8b0 @ 0060a8b0 ==== 
 * signature: undefined FUN_0060a8b0(void)
 * body: 0060a8b0-0060a8e9
 */

void __fastcall FUN_0060a8b0(int param_1)

{
  byte *pbVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar2 = (int *)(param_1 + 0x5c);
  do {
    if (*piVar2 == 0) break;
    FUN_00585820(*(undefined4 *)(param_1 + 0x4c));
    FUN_0056c5a0();
    *piVar2 = 0;
    iVar3 = iVar3 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar3 < 0x10);
  pbVar1 = (byte *)(*(int *)(param_1 + 0x54) + 0x14);
  *pbVar1 = *pbVar1 | 1;
  return;
}


