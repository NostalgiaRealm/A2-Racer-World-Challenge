
/* ==== FUN_00485a40 @ 00485a40 ==== 
 * signature: undefined FUN_00485a40(void)
 * body: 00485a40-00485bda
 */

int __thiscall
FUN_00485a40(int param_1,int *param_2,int param_3,int *param_4,float param_5,float param_6)

{
  int iVar1;
  float fVar2;
  undefined4 uVar3;
  float *pfVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int local_34;
  undefined1 local_2c [4];
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  uint local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  undefined1 local_8 [8];
  
  FUN_00477f20();
  if (*(int *)(param_1 + 0x44) == 2) {
    local_20 = param_6 - param_5;
    uVar5 = (uint)*(ushort *)(*param_2 + 2);
    param_5 = (float)(uVar5 - 1);
    iVar6 = param_3;
    local_1c = uVar5;
    if (param_3 < (int)uVar5) {
      do {
        if ((*(char *)(*param_2 + 6 + iVar6) == ' ') || (iVar1 = (int)param_5, iVar6 == uVar5 - 1))
        {
          uVar3 = FUN_004778f0(local_2c,param_3,(iVar6 - param_3) + 1);
          FUN_004780e0(uVar3);
          FUN_004780a0();
          local_28 = *(undefined4 *)(param_1 + 0x18);
          iVar1 = *param_4;
          uVar5 = (uint)*(ushort *)(local_34 + 2);
          iVar7 = 0;
          local_18 = 0.0;
          local_14 = 0.0;
          if (uVar5 != 0) {
            do {
              local_24 = CONCAT31(local_24._1_3_,*(undefined1 *)(iVar7 + 6 + local_34));
              pfVar4 = (float *)FUN_004851f0(local_8,local_24,local_28);
              local_10 = *pfVar4;
              local_c = pfVar4[1];
              if (local_14 < local_c) {
                local_14 = local_c;
              }
              iVar7 = iVar7 + 1;
              local_18 = local_18 + local_10 + *(float *)(iVar1 + 0x1430);
            } while (iVar7 < (int)uVar5);
          }
          fVar2 = (float)uVar5;
          if (*(float *)(param_1 + 0x28) == 0.0) {
            fVar2 = *(float *)(*(int *)(param_1 + 0x20) + 0x1430) * fVar2 +
                    fVar2 * *(float *)(param_1 + 0x2c) + local_18;
          }
          else {
            fVar2 = fVar2 * *(float *)(param_1 + 0x28);
          }
          uVar5 = local_1c;
          iVar1 = iVar6;
          if (local_20 <= fVar2) break;
        }
        param_5 = (float)iVar1;
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)uVar5);
    }
  }
  else {
    param_5 = (float)(*(ushort *)(*param_2 + 2) - 1);
  }
  FUN_004780a0();
  return (int)param_5;
}


