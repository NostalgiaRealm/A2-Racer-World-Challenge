
/* ==== FUN_00481d40 @ 00481d40 ==== 
 * signature: undefined FUN_00481d40(void)
 * body: 00481d40-00481dc0
 */

void FUN_00481d40(int param_1,char param_2,undefined4 param_3)

{
  int *piVar1;
  byte bVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  FUN_00481dd0(param_3);
  if ((param_2 != '\0') && (uVar4 = 0, *(int *)(param_1 + 0xf0) != 0)) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0xe8) + uVar4 * 4);
      if (piVar1 != (int *)0x0) {
        for (puVar3 = (undefined4 *)(**(code **)(*piVar1 + 4))(); puVar3 != (undefined4 *)0x0;
            puVar3 = (undefined4 *)puVar3[1]) {
          if (puVar3 == &DAT_00658890) {
            bVar2 = 1;
            goto LAB_00481d90;
          }
        }
        bVar2 = 0;
LAB_00481d90:
        if ((-(uint)bVar2 & (uint)piVar1) == 0) {
          FUN_00481dd0(param_3);
        }
        else {
          FUN_00481d40(-(uint)bVar2 & (uint)piVar1,1);
        }
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(param_1 + 0xf0));
  }
  return;
}


