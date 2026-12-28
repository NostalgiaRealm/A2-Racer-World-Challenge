
/* ==== FUN_006013f0 @ 006013f0 ==== 
 * signature: undefined FUN_006013f0(void)
 * body: 006013f0-0060143f
 */

void __fastcall FUN_006013f0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = (undefined4 *)(param_1 + 8);
  DAT_0066f224 = 0;
  if (*(int *)(param_1 + 0xc) != 0) goto LAB_00601410;
  puVar1 = (undefined4 *)*puVar2;
  while (puVar1 != (undefined4 *)0x0) {
LAB_00601410:
    FUN_00575fa0();
    puVar2 = (undefined4 *)puVar2[1];
    puVar1 = puVar2;
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    iVar3 = 8;
    do {
      FUN_00575fa0();
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}


