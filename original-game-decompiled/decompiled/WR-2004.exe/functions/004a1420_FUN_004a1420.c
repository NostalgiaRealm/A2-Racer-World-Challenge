
/* ==== FUN_004a1420 @ 004a1420 ==== 
 * signature: undefined FUN_004a1420(void)
 * body: 004a1420-004a1501
 */

void __thiscall FUN_004a1420(int param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  
  iVar2 = 0;
  piVar5 = (int *)(param_1 + 0x40);
  do {
    if (*piVar5 == param_3) {
      *(undefined4 *)(param_1 + 0x44 + iVar2 * 0xc) = **(undefined4 **)(param_1 + 0xc);
      return;
    }
    iVar2 = iVar2 + 1;
    piVar5 = piVar5 + 3;
  } while (iVar2 < 2);
  piVar5 = (int *)(param_1 + 0x3c);
  iVar2 = 0;
  do {
    if (*piVar5 == 0) {
      if (*(int *)(param_1 + 0x5c) == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x5c) + 8);
      }
      iVar4 = FUN_00601650(param_2,uVar3);
      if (iVar4 != 0) {
        piVar5 = (int *)(param_1 + (iVar2 * 3 + 0xf) * 4);
        iVar2 = param_1 + iVar2 * 0xc;
        *(int *)(iVar2 + 0x40) = param_3;
        *piVar5 = iVar4;
        *(undefined4 *)(iVar2 + 0x44) = **(undefined4 **)(param_1 + 0xc);
        FUN_005fddc0(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0xc));
        iVar2 = *piVar5;
        *(undefined4 *)(iVar2 + 0x38) = *(undefined4 *)(param_1 + 0x24);
        *(undefined4 *)(iVar2 + 0x3c) = *(undefined4 *)(param_1 + 0x28);
        *(undefined4 *)(iVar2 + 0x40) = *(undefined4 *)(param_1 + 0x2c);
        *(undefined4 *)(iVar2 + 0x44) = *(undefined4 *)(param_1 + 0x30);
        *(undefined4 *)(*piVar5 + 0x34) = *(undefined4 *)(param_1 + 0x20);
        uVar1 = *(undefined1 *)(param_1 + 0x36);
        piVar5 = (int *)*piVar5;
        *(undefined1 *)(piVar5 + 1) = uVar1;
        (**(code **)(*piVar5 + 8))(uVar1);
        return;
      }
    }
    iVar2 = iVar2 + 1;
    piVar5 = piVar5 + 3;
    if (1 < iVar2) {
      return;
    }
  } while( true );
}


