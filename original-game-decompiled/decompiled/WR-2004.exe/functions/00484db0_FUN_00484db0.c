
/* ==== FUN_00484db0 @ 00484db0 ==== 
 * signature: undefined FUN_00484db0(void)
 * body: 00484db0-00484e8d
 */

int * FUN_00484db0(int *param_1,int *param_2)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  
  cVar3 = FUN_00476000(&DAT_00656708);
  if (cVar3 != '\0') {
    return param_1;
  }
  iVar1 = *param_2;
  if (param_1 != (int *)0x0) {
    for (puVar4 = (undefined4 *)(**(code **)(*param_1 + 4))(); puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)puVar4[1]) {
      if (puVar4 == &DAT_00658480) {
        bVar2 = 1;
        goto LAB_00484e00;
      }
    }
    bVar2 = 0;
LAB_00484e00:
    param_1 = (int *)(-(uint)bVar2 & (uint)param_1);
    if (param_1 != (int *)0x0) {
      uVar5 = FUN_00588af0(iVar1 + 6,0);
      iVar6 = FUN_0047a9d0(uVar5);
      if (iVar6 == 0) {
        return param_1;
      }
      for (puVar4 = (undefined4 *)(**(code **)(*param_1 + 4))(); puVar4 != (undefined4 *)0x0;
          puVar4 = (undefined4 *)puVar4[1]) {
        if (puVar4 == &DAT_00658890) {
          bVar2 = 1;
          goto LAB_00484e48;
        }
      }
      bVar2 = 0;
LAB_00484e48:
      uVar7 = -(uint)bVar2 & (uint)param_1;
      if ((uVar7 != 0) && (uVar9 = 0, *(int *)(uVar7 + 0xf0) != 0)) {
        do {
          piVar8 = (int *)FUN_00489f30(*(undefined4 *)(*(int *)(uVar7 + 0xe8) + uVar9 * 4),iVar1 + 6
                                       ,0);
          if (piVar8 != (int *)0x0) {
            return piVar8;
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < *(uint *)(uVar7 + 0xf0));
      }
    }
  }
  return (int *)0x0;
}


