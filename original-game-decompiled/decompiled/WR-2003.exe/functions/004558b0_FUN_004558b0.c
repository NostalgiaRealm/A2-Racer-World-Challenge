
/* ==== FUN_004558b0 @ 004558b0 ==== 
 * signature: undefined FUN_004558b0(void)
 * body: 004558b0-00455915
 */

void __thiscall FUN_004558b0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  uVar3 = 0;
  if (*(int *)(param_1 + 0x38) != 0) {
    do {
      FUN_00455610(param_2,uVar3);
      if ((*(char *)(param_1 + 0x84) != '\0') && (uVar3 == *(uint *)(param_1 + 0x6c))) {
        iVar1 = *(int *)(param_1 + 0x70);
        puVar4 = (undefined4 *)(iVar1 + 0x54);
        puVar5 = (undefined4 *)(param_1 + 0xc0);
        for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        }
        *(undefined4 *)(param_1 + 0xe4) = *(undefined4 *)(iVar1 + 0x78);
        *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(iVar1 + 0x7c);
        *(undefined4 *)(param_1 + 0xec) = *(undefined4 *)(iVar1 + 0x80);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0x38));
  }
  return;
}


