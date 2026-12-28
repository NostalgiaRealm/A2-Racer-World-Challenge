
/* ==== FUN_005712f0 @ 005712f0 ==== 
 * signature: undefined FUN_005712f0(void)
 * body: 005712f0-00571347
 */

void FUN_005712f0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  
  uVar6 = 0;
  iVar4 = DAT_00667164;
  if (DAT_0066716c != 0) {
    do {
      iVar2 = *(int *)(iVar4 + uVar6 * 4);
      if (iVar2 != 0) {
        piVar5 = (int *)(iVar2 + 0x1b4);
        if (param_1 != 0) {
          *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
        }
        puVar3 = (undefined4 *)*piVar5;
        if (puVar3 != (undefined4 *)0x0) {
          piVar1 = puVar3 + 1;
          *piVar1 = *piVar1 + -1;
          if ((*piVar1 == 0) && (puVar3 != (undefined4 *)0x0)) {
            (**(code **)*puVar3)(1);
          }
        }
        *piVar5 = param_1;
        iVar4 = DAT_00667164;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < DAT_0066716c);
  }
  return;
}


