
/* ==== FUN_00488940 @ 00488940 ==== 
 * signature: undefined FUN_00488940(void)
 * body: 00488940-0048896e
 */

void __thiscall FUN_00488940(int param_1,undefined4 param_2)

{
  int *piVar1;
  byte *pbVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0xc);
  *(undefined4 *)(iVar3 + 0x50) = param_2;
  piVar1 = (int *)(iVar3 + 0x54);
  *piVar1 = *piVar1 + 1;
  iVar3 = 0;
  do {
    *(undefined4 *)(*(int *)(*(int *)(param_1 + 8) + 0x18) + 0xc + iVar3) = param_2;
    iVar3 = iVar3 + 0x10;
  } while (iVar3 < 0x40);
  pbVar2 = (byte *)(*(int *)(param_1 + 8) + 0x1c);
  *pbVar2 = *pbVar2 | 2;
  return;
}


