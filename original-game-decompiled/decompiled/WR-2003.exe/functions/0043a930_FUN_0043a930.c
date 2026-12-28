
/* ==== FUN_0043a930 @ 0043a930 ==== 
 * signature: undefined FUN_0043a930(void)
 * body: 0043a930-0043ac80
 */

void __thiscall FUN_0043a930(float *param_1,int param_2)

{
  int *piVar1;
  float fVar2;
  float *pfVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  float local_10;
  float local_c;
  float local_8;
  
  piVar1 = (int *)param_1[0x3b] + 0x20;
  *(short *)piVar1 = (short)*piVar1 + (1 - (short)((*(int *)param_1[0x3b] << 0x1c) >> 0x1e));
  piVar1 = (int *)param_1[0x3c] + 0x20;
  *(short *)piVar1 = (short)*piVar1 + (1 - (short)((*(int *)param_1[0x3c] << 0x1c) >> 0x1e));
  if (param_1[3] != 0.0) {
    uVar7 = (uint)(param_1[1] <= param_1[2]);
    uVar6 = (uint)(param_1[2] < param_1[1]);
    if ((**(byte **)(param_2 + uVar7 * 4) & 0xc) == 0) {
      local_4c = param_1[uVar6 * 4 + 10];
      local_50 = param_1[uVar6 * 4 + 9];
      local_48 = param_1[uVar6 * 4 + 0xb];
      local_38 = param_1[uVar6 * 4 + 0x13];
      local_3c = param_1[uVar6 * 4 + 0x12];
      local_40 = param_1[uVar6 * 4 + 0x11];
      fVar2 = param_1[uVar7 + 0x3b];
      local_2c = *(undefined4 *)((int)fVar2 + 0xb4);
      local_28 = *(undefined4 *)((int)fVar2 + 0xb8);
      local_30 = *(undefined4 *)((int)fVar2 + 0xb0);
      fVar2 = param_1[uVar7 + 0x3b];
      local_18 = *(undefined4 *)((int)fVar2 + 200);
      local_1c = *(undefined4 *)((int)fVar2 + 0xc4);
      local_20 = *(undefined4 *)((int)fVar2 + 0xc0);
      FUN_00436350(param_1[uVar7 + 0x3b],param_1[uVar6 + 0x3b],param_1[uVar7 + 0x3d],
                   param_1[uVar6 + 0x3d],&local_20,&local_30,&local_40,&local_50,&local_10);
      pfVar3 = (float *)param_1[0x42];
      fVar2 = local_10 * *pfVar3 + local_8 * pfVar3[2] + local_c * pfVar3[1];
      if (uVar7 != 0) {
        fVar2 = fVar2 * -1.0;
      }
      if (fVar2 < *param_1 * -0.8333333) {
        piVar1 = (int *)(*(int *)((int)param_1[0x3b] + 0xc) + 0x5c);
        *piVar1 = *piVar1 + 1;
        *(undefined4 *)(param_2 + uVar7 * 4) = 0;
        fVar2 = param_1[0x3b];
        *(undefined4 *)((int)fVar2 + 0x90) = 0;
        *(undefined4 *)((int)fVar2 + 0x94) = 0;
        *(undefined4 *)((int)fVar2 + 0x98) = 0;
        fVar2 = param_1[0x3b];
        *(undefined4 *)((int)fVar2 + 0xa0) = 0;
        *(undefined4 *)((int)fVar2 + 0xa4) = 0;
        *(undefined4 *)((int)fVar2 + 0xa8) = 0;
        FUN_00420270();
        FUN_00420270();
        iVar5 = -uVar7 + 1;
        fVar2 = param_1[-uVar7 + 0x3c];
        FUN_00420280(param_1 + iVar5 * 4 + 0x11);
        FUN_00420280(param_1 + iVar5 * 4 + 9);
        iVar5 = *(int *)(*(int *)((int)fVar2 + 0xc) + 0x24);
        if (*(int *)(iVar5 + 0xc) < (int)*(short *)((int)fVar2 + 0x80)) {
          bVar4 = (**(code **)(**(int **)(*(int *)((int)fVar2 + 0xc) + 0x20) + 0xc))(iVar5,fVar2);
          *(uint *)((int)fVar2 + 0x7c) =
               (uint)bVar4 << 8 | *(uint *)((int)fVar2 + 0x7c) & 0xffff00ff;
        }
        fVar2 = param_1[uVar7 + 0x3b];
        FUN_005d7200(param_1 + uVar7 * 4 + 0x11,(int)fVar2 + 0xc0);
        FUN_005d7200(param_1 + uVar7 * 4 + 9,(int)fVar2 + 0xb0);
        *(short *)((int)param_1[uVar7 + 0x3b] + 0x80) =
             *(short *)((int)param_1[uVar7 + 0x3b] + 0x80) + -1;
        return;
      }
    }
  }
  fVar2 = param_1[0x3b];
  *(undefined4 *)((int)fVar2 + 0x90) = 0;
  *(undefined4 *)((int)fVar2 + 0x94) = 0;
  *(undefined4 *)((int)fVar2 + 0x98) = 0;
  FUN_00420270();
  FUN_00420270();
  FUN_00420270();
  fVar2 = param_1[0x3b];
  FUN_00420280(param_1 + 0x11);
  FUN_00420280(param_1 + 9);
  iVar5 = *(int *)(*(int *)((int)fVar2 + 0xc) + 0x24);
  if (*(int *)(iVar5 + 0xc) < (int)*(short *)((int)fVar2 + 0x80)) {
    bVar4 = (**(code **)(**(int **)(*(int *)((int)fVar2 + 0xc) + 0x20) + 0xc))(iVar5,fVar2);
    *(uint *)((int)fVar2 + 0x7c) = (uint)bVar4 << 8 | *(uint *)((int)fVar2 + 0x7c) & 0xffff00ff;
  }
  FUN_00439ca0(1);
  return;
}


