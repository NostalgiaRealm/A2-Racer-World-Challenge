
/* ==== FUN_0044ba35 @ 0044ba35 ==== 
 * signature: undefined FUN_0044ba35(void)
 * body: 0044ba35-0044ba3f
 */

int __thiscall FUN_0044ba35(int param_1,undefined4 param_2,undefined4 param_3,byte param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int extraout_ECX;
  int iVar5;
  int unaff_EBP;
  int *piVar6;
  
  *(undefined1 *)(unaff_EBP + -0xe) = 0;
  (**(code **)(param_1 + 0x53))();
  piVar2 = *(int **)(extraout_ECX + 0x3c);
  iVar3 = *(int *)(extraout_ECX + 0x40);
  *(undefined ***)(extraout_ECX + 0x38) = &PTR_FUN_00615928;
  if (piVar2 != (int *)0x0) {
    iVar5 = iVar3;
    piVar6 = piVar2;
    if (0 < iVar3) {
      do {
        puVar4 = (undefined4 *)*piVar6;
        if (puVar4 != (undefined4 *)0x0) {
          piVar1 = puVar4 + 1;
          *piVar1 = *piVar1 + -1;
          if ((*piVar1 == 0) && (puVar4 != (undefined4 *)0x0)) {
            (**(code **)*puVar4)(1);
          }
        }
        iVar5 = iVar5 + -1;
        piVar6 = piVar6 + 1;
      } while (iVar5 != 0);
    }
    FUN_0047bb80(piVar2,iVar3 * 4);
  }
  FUN_005a4410();
  if ((param_4 & 1) != 0) {
    FUN_00423dd0(extraout_ECX);
  }
  return extraout_ECX;
}


