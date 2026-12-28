
/* ==== FUN_00489f30 @ 00489f30 ==== 
 * signature: undefined FUN_00489f30(void)
 * body: 00489f30-00489fc3
 */

int * FUN_00489f30(int *param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  
  if (param_1 != (int *)0x0) {
    uVar2 = FUN_00588af0(param_2,param_3);
    iVar3 = FUN_0047a9d0(uVar2);
    if (iVar3 == 0) {
      return param_1;
    }
    for (puVar4 = (undefined4 *)(**(code **)(*param_1 + 4))(); puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)puVar4[1]) {
      if (puVar4 == &DAT_00658890) {
        bVar1 = 1;
        goto LAB_00489f80;
      }
    }
    bVar1 = 0;
LAB_00489f80:
    uVar5 = -(uint)bVar1 & (uint)param_1;
    if ((uVar5 != 0) && (uVar7 = 0, *(int *)(uVar5 + 0xf0) != 0)) {
      do {
        piVar6 = (int *)FUN_00489f30(*(undefined4 *)(*(int *)(uVar5 + 0xe8) + uVar7 * 4),param_2,
                                     param_3);
        if (piVar6 != (int *)0x0) {
          return piVar6;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(uint *)(uVar5 + 0xf0));
    }
  }
  return (int *)0x0;
}


