
/* ==== FUN_0044b6f0 @ 0044b6f0 ==== 
 * signature: undefined FUN_0044b6f0(void)
 * body: 0044b6f0-0044b79b
 */

bool FUN_0044b6f0(undefined4 param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  char cVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  
  piVar4 = param_3;
  piVar3 = param_2;
  if (*param_3 == 0) {
    puVar6 = (undefined4 *)FUN_00423d90(0x50);
    if (puVar6 == (undefined4 *)0x0) {
      puVar8 = (undefined4 *)0x0;
    }
    else {
      puVar8 = puVar6 + 1;
      *puVar6 = 1;
      FUN_004492a0();
    }
    *piVar3 = (int)puVar8;
    *piVar4 = 1;
  }
  uVar2 = param_1;
  iVar1 = *piVar3;
  param_3 = (int *)((uint)param_3 & 0xffffff00);
  uVar7 = 0;
  do {
    uVar9 = uVar7 & 0xff;
    param_1 = *(undefined4 *)(iVar1 + 0x34 + uVar9 * 4);
    param_2 = *(int **)(iVar1 + 0x18 + uVar9 * 4);
    if (param_2 != (int *)0x0) {
      cVar5 = (**(code **)(&DAT_00663df0 + *(int *)(iVar1 + 0x24 + uVar9 * 4) * 4))
                        (uVar2,&param_1,&param_2);
      if (cVar5 != '\0') {
        param_3 = (int *)CONCAT31(param_3._1_3_,1);
      }
      *(int **)(iVar1 + 0x18 + uVar9 * 4) = param_2;
      *(undefined4 *)(iVar1 + 0x34 + uVar9 * 4) = param_1;
    }
    uVar7 = uVar7 + 1;
  } while (uVar7 < 3);
  return (char)param_3 != '\0';
}


