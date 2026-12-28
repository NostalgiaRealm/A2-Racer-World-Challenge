
/* ==== FUN_00588ce0 @ 00588ce0 ==== 
 * signature: undefined FUN_00588ce0(void)
 * body: 00588ce0-00588f33
 */

undefined4 __thiscall
FUN_00588ce0(int param_1,undefined4 param_2,undefined4 param_3,int param_4,char *param_5,
            undefined4 *param_6,int param_7)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  uint uVar4;
  float fVar5;
  int iVar6;
  char cVar7;
  undefined4 *puVar8;
  uint uVar9;
  int *piVar10;
  undefined4 local_30;
  undefined1 local_2c [4];
  undefined1 local_28 [4];
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar6 = param_7;
  if (param_7 != *(int *)(param_1 + 0x88)) {
    FUN_0058a520((int)param_6 + 0x60);
    *(int *)(param_1 + 0x88) = iVar6;
  }
  param_7 = CONCAT31(param_7._1_3_,*(undefined1 *)(param_4 + 0x10));
  cVar7 = FUN_005a6270(param_2,param_3,*(undefined4 *)(param_1 + 0x8c),
                       *(undefined4 *)(param_1 + 0x90),*(undefined4 *)(param_1 + 0x94),param_7,
                       &local_c,&local_30,local_28,local_2c);
  *param_5 = cVar7;
  if (cVar7 != '\0') {
    puVar8 = (undefined4 *)FUN_00423d90(0x44);
    if (puVar8 == (undefined4 *)0x0) {
      puVar8 = (undefined4 *)0x0;
    }
    else {
      *puVar8 = 0;
      FUN_0041b670(0);
      CRect::CRect((CRect *)(puVar8 + 0xd),0,0,0,0);
      FUN_0041b740(param_6);
      FUN_0041b740(0);
    }
    puVar8[2] = local_c;
    puVar8[3] = local_8;
    puVar8[4] = local_4;
    puVar8[5] = local_30;
    if (*(char *)(param_4 + 0x35) != '\0') {
      pfVar1 = *(float **)(param_1 + 0x8c);
      pfVar2 = *(float **)(param_1 + 0x90);
      pfVar3 = *(float **)(param_1 + 0x94);
      local_18 = *pfVar3 - *pfVar1;
      local_14 = pfVar3[1] - pfVar1[1];
      local_24 = (pfVar3[2] - pfVar1[2]) * (pfVar2[1] - pfVar1[1]) -
                 local_14 * (pfVar2[2] - pfVar1[2]);
      local_20 = (pfVar2[2] - pfVar1[2]) * local_18 - (pfVar3[2] - pfVar1[2]) * (*pfVar2 - *pfVar1);
      local_1c = local_14 * (*pfVar2 - *pfVar1) - (pfVar2[1] - pfVar1[1]) * local_18;
      fVar5 = SQRT(local_1c * local_1c + local_20 * local_20 + local_24 * local_24);
      if (fVar5 <= 1e-06) {
        local_24 = 0.0;
        local_20 = 0.0;
        local_1c = 0.0;
      }
      else {
        fVar5 = 1.0 / fVar5;
        local_24 = local_24 * fVar5;
        local_20 = local_20 * fVar5;
        local_1c = local_1c * fVar5;
      }
      puVar8[10] = local_24;
      puVar8[0xb] = local_20;
      puVar8[0xc] = local_1c;
    }
    *(undefined4 **)(param_4 + 0x30) = puVar8;
    if (puVar8 != (undefined4 *)0x0) {
      uVar4 = *(uint *)(param_4 + 0x24);
      uVar9 = 0;
      if (uVar4 != 0) {
        piVar10 = *(int **)(param_4 + 0x1c);
        do {
          if (*piVar10 == 0) {
            (*(int **)(param_4 + 0x1c))[uVar9] = (int)puVar8;
            *(int *)(param_4 + 0x28) = *(int *)(param_4 + 0x28) + 1;
            return 0;
          }
          uVar9 = uVar9 + 1;
          piVar10 = piVar10 + 1;
        } while (uVar9 < uVar4);
      }
      param_6 = puVar8;
      if (*(uint *)(param_4 + 0x20) <= uVar4) {
        FUN_005be1e0(*(int *)(param_4 + 0x2c) + uVar4);
      }
      FUN_005be340(uVar4,&param_6);
    }
  }
  return 0;
}


