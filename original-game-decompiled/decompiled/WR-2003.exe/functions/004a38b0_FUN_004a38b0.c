
/* ==== FUN_004a38b0 @ 004a38b0 ==== 
 * signature: undefined FUN_004a38b0(void)
 * body: 004a38b0-004a3987
 */

void __thiscall FUN_004a38b0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  
  iVar3 = 0;
  piVar6 = (int *)(param_1 + 0x40);
  do {
    if (*piVar6 == param_3) {
      *(undefined4 *)(param_1 + 0x44 + iVar3 * 0xc) = **(undefined4 **)(param_1 + 0xc);
      return;
    }
    iVar3 = iVar3 + 1;
    piVar6 = piVar6 + 3;
  } while (iVar3 < 2);
  iVar3 = 0;
  piVar6 = (int *)(param_1 + 0x3c);
  do {
    if (*piVar6 == 0) {
      if (*(int *)(param_1 + 0x5c) == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x5c) + 8);
      }
      iVar5 = FUN_0060db80(param_2,uVar4);
      if (iVar5 != 0) {
        iVar1 = iVar3 * 3 + 0xf;
        *(int *)(param_1 + iVar1 * 4) = iVar5;
        piVar6 = (int *)(param_1 + iVar1 * 4);
        iVar3 = param_1 + iVar3 * 0xc;
        *(int *)(iVar3 + 0x40) = param_3;
        *(undefined4 *)(iVar3 + 0x44) = **(undefined4 **)(param_1 + 0xc);
        FUN_0060a100(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0xc));
        iVar3 = *piVar6;
        *(undefined4 *)(iVar3 + 0x38) = *(undefined4 *)(param_1 + 0x24);
        *(undefined4 *)(iVar3 + 0x3c) = *(undefined4 *)(param_1 + 0x28);
        *(undefined4 *)(iVar3 + 0x40) = *(undefined4 *)(param_1 + 0x2c);
        *(undefined4 *)(iVar3 + 0x44) = *(undefined4 *)(param_1 + 0x30);
        *(undefined4 *)(*piVar6 + 0x34) = *(undefined4 *)(param_1 + 0x20);
        uVar2 = *(undefined1 *)(param_1 + 0x36);
        piVar6 = (int *)*piVar6;
        *(undefined1 *)(piVar6 + 1) = uVar2;
        (**(code **)(*piVar6 + 8))(uVar2);
        return;
      }
    }
    iVar3 = iVar3 + 1;
    piVar6 = piVar6 + 3;
    if (1 < iVar3) {
      return;
    }
  } while( true );
}


