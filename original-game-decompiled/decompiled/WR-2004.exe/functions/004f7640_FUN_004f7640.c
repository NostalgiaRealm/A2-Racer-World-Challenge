
/* ==== FUN_004f7640 @ 004f7640 ==== 
 * signature: undefined FUN_004f7640(void)
 * body: 004f7640-004f76aa
 */

void __fastcall FUN_004f7640(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (param_1[2] != 0) {
    do {
      piVar1 = (int *)(param_1[3] + uVar4 * 4);
      iVar2 = *(int *)(param_1[3] + uVar4 * 4);
      while (iVar2 != 0) {
        iVar2 = *piVar1;
        *piVar1 = *(int *)(iVar2 + 8);
        (**(code **)(*param_1 + 0x10))(iVar2);
        puVar3 = *(undefined4 **)(iVar2 + 4);
        if (puVar3 != (undefined4 *)0x0) {
          piVar1 = puVar3 + 1;
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            (**(code **)*puVar3)(1);
          }
        }
        FUN_00479a20(iVar2,0xc);
        piVar1 = (int *)(param_1[3] + uVar4 * 4);
        iVar2 = *piVar1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)param_1[2]);
  }
  param_1[1] = 0;
  return;
}


