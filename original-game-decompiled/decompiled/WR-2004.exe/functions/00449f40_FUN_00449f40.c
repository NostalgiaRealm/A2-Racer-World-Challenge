
/* ==== FUN_00449f40 @ 00449f40 ==== 
 * signature: undefined FUN_00449f40(void)
 * body: 00449f40-00449fe6
 */

bool FUN_00449f40(undefined4 param_1,int *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 local_4;
  
  piVar3 = param_3;
  piVar2 = param_2;
  if (*param_3 == 0) {
    puVar5 = (undefined4 *)thunk_FUN_00479a60(0x50);
    if (puVar5 == (undefined4 *)0x0) {
      puVar7 = (undefined4 *)0x0;
    }
    else {
      puVar7 = puVar5 + 1;
      *puVar5 = 1;
      FUN_00447ba0();
    }
    *piVar2 = (int)puVar7;
    *piVar3 = 1;
  }
  iVar1 = *piVar2;
  param_3 = (int *)((uint)param_3 & 0xffffff00);
  uVar6 = 0;
  do {
    uVar8 = uVar6 & 0xff;
    local_4 = *(undefined4 *)(iVar1 + 0x34 + uVar8 * 4);
    param_2 = *(int **)(iVar1 + 0x18 + uVar8 * 4);
    if (param_2 != (int *)0x0) {
      cVar4 = (**(code **)(&DAT_00655910 + *(int *)(iVar1 + 0x24 + uVar8 * 4) * 4))
                        (param_1,&local_4,&param_2);
      if (cVar4 != '\0') {
        param_3 = (int *)CONCAT31(param_3._1_3_,1);
      }
      *(int **)(iVar1 + 0x18 + uVar8 * 4) = param_2;
      *(undefined4 *)(iVar1 + 0x34 + uVar8 * 4) = local_4;
    }
    uVar6 = uVar6 + 1;
  } while (uVar6 < 3);
  return (char)param_3 != '\0';
}


