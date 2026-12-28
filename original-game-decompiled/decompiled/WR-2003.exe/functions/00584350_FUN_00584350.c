
/* ==== FUN_00584350 @ 00584350 ==== 
 * signature: undefined FUN_00584350(void)
 * body: 00584350-0058449b
 */

int * __thiscall FUN_00584350(int param_1,int *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  undefined4 *puStack_4;
  
  puVar3 = param_3;
  uVar7 = 0;
  if (*(int *)(param_1 + 0xf0) != 0) {
    do {
      puVar1 = *(undefined4 **)(*(int *)(param_1 + 0xe8) + uVar7 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        iVar2 = puVar1[1];
        puVar1[1] = iVar2 + 1;
        if (puVar1 == puVar3) {
          puVar1[6] = 0;
          if (uVar7 < *(uint *)(param_1 + 0xf0)) {
            param_3 = *(undefined4 **)(uVar7 * 4 + *(int *)(param_1 + 0xe8));
            if (param_3 != (undefined4 *)0x0) {
              param_3[1] = param_3[1] + 1;
            }
            uVar4 = FUN_004fbce0(0);
            FUN_004fc050(uVar4);
            FUN_004fbcc0();
            piVar5 = (int *)FUN_004fbce0(0);
            bVar8 = param_3 != (undefined4 *)*piVar5;
            FUN_004fbcc0();
            if (bVar8) {
              *(int *)(param_1 + 0xf4) = *(int *)(param_1 + 0xf4) + -1;
            }
            uVar6 = *(int *)(param_1 + 0xf0) - 1;
            if (uVar7 == uVar6) {
              *(uint *)(param_1 + 0xf0) = uVar6;
            }
            FUN_0050fda0(&param_3);
            FUN_004fbcc0();
            if (((puStack_4 != (undefined4 *)0x0) &&
                (iVar2 = puStack_4[1], puStack_4[1] = iVar2 + -1, iVar2 + -1 == 0)) &&
               (puStack_4 != (undefined4 *)0x0)) {
              (**(code **)*puStack_4)(1);
            }
          }
          *param_2 = (int)puVar1;
          if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2, iVar2 == 0)) {
            (**(code **)*puVar1)(1);
          }
          return param_2;
        }
        puVar1[1] = iVar2;
        if (iVar2 == 0) {
          (**(code **)*puVar1)(1);
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(uint *)(param_1 + 0xf0));
  }
  *param_2 = 0;
  return param_2;
}


