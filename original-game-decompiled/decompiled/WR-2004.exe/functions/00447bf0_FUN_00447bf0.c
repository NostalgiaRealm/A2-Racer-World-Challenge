
/* ==== FUN_00447bf0 @ 00447bf0 ==== 
 * signature: undefined FUN_00447bf0(void)
 * body: 00447bf0-00447c9e
 */

void FUN_00447bf0(int param_1,int param_2,int *param_3,int *param_4,float *param_5)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int *piVar4;
  int *piVar5;
  float *pfVar6;
  uint uVar7;
  uint uVar8;
  
  pfVar6 = param_5;
  piVar5 = param_4;
  piVar4 = param_3;
  if (param_2 == 4) {
    iVar1 = *param_3;
    uVar7 = 0;
    do {
      uVar8 = uVar7 & 0xff;
      param_3 = *(int **)(iVar1 + 0x18 + uVar8 * 4);
      param_2 = *(undefined4 *)(iVar1 + 0x34 + uVar8 * 4);
      uVar2 = *(undefined4 *)(iVar1 + 0x24 + uVar8 * 4);
      if (param_3 != (int *)0x0) {
        FUN_00447bf0(0,uVar2,&param_2,&param_3,param_5);
      }
      uVar7 = uVar7 + 1;
      *(int *)(iVar1 + 0x34 + uVar8 * 4) = param_2;
      *(int **)(iVar1 + 0x18 + uVar8 * 4) = param_3;
      *(undefined4 *)(iVar1 + 0x24 + uVar8 * 4) = uVar2;
    } while (uVar7 < 3);
    return;
  }
  pcVar3 = *(code **)(&DAT_00655910 + param_2 * 4 + param_1 * 0x14);
  if ((*param_4 != 1) || (*(float *)*param_3 != *param_5)) {
    (*pcVar3)(*param_5,param_3,param_4);
    (*pcVar3)(pfVar6[1],piVar4,piVar5);
  }
  return;
}


