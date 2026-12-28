
/* ==== FUN_00481bc0 @ 00481bc0 ==== 
 * signature: undefined FUN_00481bc0(void)
 * body: 00481bc0-00481d48
 */

void __fastcall FUN_00481bc0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  if (*(int *)(param_1 + 0x168) != 0) {
    FUN_0045e680(*(int *)(param_1 + 0x168));
  }
  puVar1 = *(undefined4 **)(param_1 + 0x168);
  if (puVar1 != (undefined4 *)0x0) {
    piVar3 = puVar1 + 1;
    *piVar3 = *piVar3 + -1;
    if ((*piVar3 == 0) && (puVar1 != (undefined4 *)0x0)) {
      (**(code **)*puVar1)(1);
    }
  }
  *(undefined4 *)(param_1 + 0x168) = 0;
  iVar2 = FUN_00423d90(600);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_00571370();
  }
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  if (*(int *)(param_1 + 0x168) != 0) {
    FUN_004019a0();
  }
  *(int *)(param_1 + 0x168) = iVar2;
  *(undefined4 *)(iVar2 + 0x170) = 0;
  *(undefined4 *)(iVar2 + 0x174) = 0x3d4ccccd;
  *(undefined4 *)(iVar2 + 0x178) = 0x3f7d70a4;
  *(undefined4 *)(iVar2 + 0x17c) = 0x3f770a3d;
  iVar2 = *(int *)(param_1 + 0xc);
  piVar3 = (int *)(*(int *)(param_1 + 0x168) + 0x1b4);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  if (*piVar3 != 0) {
    FUN_004019a0();
  }
  *piVar3 = iVar2;
  *(undefined4 *)(param_1 + 0x338) = 0;
  *(undefined4 *)(param_1 + 0x33c) = 0;
  *(undefined4 *)(param_1 + 0x340) = 0x3e800000;
  *(undefined4 *)(param_1 + 0x344) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x348) = 0x3d4ccccd;
  *(undefined4 *)(param_1 + 0x34c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x350) = 0;
  *(undefined4 *)(param_1 + 0x354) = 0;
  *(undefined4 *)(param_1 + 0x358) = 0x3f800000;
  FUN_0045e3e0(1,0);
  FUN_0045e5a0(*(undefined4 *)(param_1 + 0x168));
  FUN_0056bf90(0,1);
  return;
}


