
/* ==== FUN_004ba920 @ 004ba920 ==== 
 * signature: undefined FUN_004ba920(void)
 * body: 004ba920-004baa3d
 */

void __thiscall
FUN_004ba920(int param_1,float *param_2,float *param_3,undefined4 param_4,uint param_5,int param_6,
            uint *param_7,int param_8)

{
  int iVar1;
  uint *puVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  float local_c;
  float local_8;
  float local_4;
  
  local_c = *param_3 + *param_2;
  local_8 = param_2[1] + param_3[1];
  local_4 = param_2[2] + param_3[2];
  iVar4 = FUN_004b9a30(&local_c,*(undefined4 *)(param_8 + 8));
  puVar2 = param_7;
  param_3 = (float *)(uint)*(ushort *)(param_1 + 0xc);
  param_8 = 5;
  piVar5 = &param_8;
  if (*(ushort *)(param_1 + 0xc) < 6) {
    piVar5 = (int *)&param_3;
  }
  param_3 = (float *)*piVar5;
  param_8 = -(int)param_3;
  *param_7 = 0;
  uVar6 = param_5;
  if (param_5 != 0) {
    do {
      if ((int)param_3 < param_8) {
        return;
      }
      iVar1 = *(int *)(*(int *)(param_1 + 8) +
                      ((int)(param_8 + (uint)*(ushort *)(param_1 + 0xc) * 10 + iVar4) %
                      (int)(uint)*(ushort *)(param_1 + 0xc)) * 4);
      if (*puVar2 < uVar6) {
        iVar7 = 0;
        do {
          if ((int)(uint)*(ushort *)(iVar1 + 0x2c) <= iVar7) break;
          cVar3 = FUN_0047ed50(param_2,param_4);
          if (cVar3 != '\0') {
            *(undefined4 *)(param_6 + *puVar2 * 4) =
                 *(undefined4 *)(*(int *)(*(int *)(iVar1 + 0x28) + iVar7 * 4) + 8);
            *puVar2 = *puVar2 + 1;
          }
          iVar7 = iVar7 + 1;
          uVar6 = param_5;
        } while (*puVar2 < param_5);
      }
      param_8 = param_8 + 1;
    } while (*puVar2 < uVar6);
  }
  return;
}


