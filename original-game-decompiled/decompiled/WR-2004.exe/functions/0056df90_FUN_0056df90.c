
/* ==== FUN_0056df90 @ 0056df90 ==== 
 * signature: undefined FUN_0056df90(void)
 * body: 0056df90-0056dfbc
 */

void __fastcall FUN_0056df90(int param_1)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (*(int *)(param_1 + 400) != 0) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x188) + uVar3 * 4);
      if (iVar2 != 0) {
        pbVar1 = (byte *)(iVar2 + 0x1c);
        *pbVar1 = *pbVar1 | 1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 400));
  }
  return;
}


