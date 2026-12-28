
/* ==== FUN_005e99b0 @ 005e99b0 ==== 
 * signature: undefined FUN_005e99b0(void)
 * body: 005e99b0-005e9a4b
 */

void __fastcall FUN_005e99b0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 0x30);
  while (puVar1 != (undefined4 *)0x0) {
    if (puVar1[2] == 0) {
      *(undefined4 *)(param_1 + 0x30) = puVar1[1];
    }
    else {
      *(undefined4 *)(puVar1[2] + 4) = puVar1[1];
    }
    if (puVar1[1] != 0) {
      *(undefined4 *)(puVar1[1] + 8) = puVar1[2];
    }
    puVar1[1] = 0xffffffff;
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + -1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(1);
    }
    puVar1 = *(undefined4 **)(param_1 + 0x30);
  }
  iVar3 = *(int *)(param_1 + 0x48);
  while (iVar3 != 0) {
    iVar2 = *(int *)(iVar3 + 0x18);
    FUN_00423dd0(iVar3);
    iVar3 = iVar2;
  }
  *(undefined4 *)(param_1 + 0x48) = 0;
  if (*(int *)(param_1 + 0x40) != 0) {
    FUN_00423dd0(*(int *)(param_1 + 0x40));
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    FUN_00423dd0(*(int *)(param_1 + 0x38));
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  return;
}


