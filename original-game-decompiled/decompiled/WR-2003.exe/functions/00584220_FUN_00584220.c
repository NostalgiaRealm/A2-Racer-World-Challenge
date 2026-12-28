
/* ==== FUN_00584220 @ 00584220 ==== 
 * signature: undefined FUN_00584220(void)
 * body: 00584220-0058434a
 */

int * __thiscall FUN_00584220(int param_1,int *param_2,uint param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *puVar5;
  uint uVar6;
  bool bVar7;
  undefined4 *local_4;
  
  uVar3 = param_3;
  if (param_3 < *(uint *)(param_1 + 0xf0)) {
    puVar1 = *(undefined4 **)(*(int *)(param_1 + 0xe8) + param_3 * 4);
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = puVar1[1] + 1;
      puVar1[6] = 0;
      if (param_3 < *(uint *)(param_1 + 0xf0)) {
        param_3 = *(uint *)(param_3 * 4 + *(int *)(param_1 + 0xe8));
        if (param_3 != 0) {
          *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 1;
        }
        uVar4 = FUN_004fbce0(0);
        FUN_004fc050(uVar4);
        FUN_004fbcc0();
        puVar5 = (uint *)FUN_004fbce0(0);
        bVar7 = param_3 != *puVar5;
        FUN_004fbcc0();
        if (bVar7) {
          *(int *)(param_1 + 0xf4) = *(int *)(param_1 + 0xf4) + -1;
        }
        uVar6 = *(int *)(param_1 + 0xf0) - 1;
        if (uVar3 == uVar6) {
          *(uint *)(param_1 + 0xf0) = uVar6;
        }
        FUN_0050fda0(&param_3);
        FUN_004fbcc0();
        if (((local_4 != (undefined4 *)0x0) &&
            (iVar2 = local_4[1], local_4[1] = iVar2 + -1, iVar2 + -1 == 0)) &&
           (local_4 != (undefined4 *)0x0)) {
          (**(code **)*local_4)(1);
        }
      }
    }
    *param_2 = (int)puVar1;
    if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2, iVar2 == 0)) {
      (**(code **)*puVar1)(1);
    }
    return param_2;
  }
  *param_2 = 0;
  return param_2;
}


