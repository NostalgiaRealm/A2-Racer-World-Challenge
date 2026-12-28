
/* ==== FUN_00585dd0 @ 00585dd0 ==== 
 * signature: undefined FUN_00585dd0(void)
 * body: 00585dd0-00585f7d
 */

uint __thiscall FUN_00585dd0(int param_1,float *param_2,undefined4 *param_3,int *param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  char cVar4;
  undefined4 *puVar5;
  uint uVar6;
  float10 fVar7;
  float10 fVar8;
  undefined1 local_c [12];
  
  piVar3 = param_4;
  if ((*(char *)((int)param_4 + 0x11) != '\0') && ((*(byte *)(param_1 + 0x14) & 1) != 0)) {
    return 0;
  }
  FUN_0040e7d0(*param_2 - *(float *)(param_1 + 0x1c),param_2[1] - *(float *)(param_1 + 0x20),
               param_2[2] - *(float *)(param_1 + 0x24));
  param_4 = *(int **)(param_1 + 0x28);
  fVar7 = (float10)FUN_004536d0(local_c);
  uVar2 = param_3;
  fVar7 = fVar7 - (float10)(float)param_4 * (float10)(float)param_4;
  param_4 = (int *)(float)fVar7;
  if ((float10)0.0 < fVar7) {
    fVar7 = (float10)FUN_004536d0(local_c);
    if ((float10)0.0 <= fVar7) {
      return 0;
    }
    fVar8 = (float10)FUN_004536d0(uVar2);
    if ((float10)(float)(fVar7 * fVar7) < fVar8 * (float10)(float)param_4) {
      return 0;
    }
  }
  if ((piVar3[2] == 0) && (*piVar3 == 1)) {
    puVar5 = (undefined4 *)FUN_00423d90(0x44);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      *puVar5 = 0;
      FUN_0041b670(0);
      CRect::CRect((CRect *)(puVar5 + 0xd),0,0,0,0);
      FUN_0041b740(param_1);
      FUN_0041b740(0);
    }
    piVar3[0xc] = (int)puVar5;
    param_3 = puVar5;
    FUN_005bba30(&param_3);
    return 1;
  }
  uVar6 = 0;
  param_4 = (int *)((uint)param_4 & 0xffffff00);
  if (*(int *)(param_1 + 0xf0) != 0) {
    do {
      if (((*piVar3 == 1) && (piVar3[1] == 1)) && (piVar3[10] != 0)) {
        return 1;
      }
      piVar1 = *(int **)(*(int *)(param_1 + 0xe8) + uVar6 * 4);
      if ((piVar1 != (int *)0x0) &&
         (cVar4 = (**(code **)(*piVar1 + 0x8c))(param_2,param_3,piVar3), cVar4 != '\0')) {
        param_4 = (int *)CONCAT31(param_4._1_3_,1);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(param_1 + 0xf0));
  }
  return (uint)param_4 & 0xff;
}


