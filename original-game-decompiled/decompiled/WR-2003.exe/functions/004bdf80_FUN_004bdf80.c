
/* ==== FUN_004bdf80 @ 004bdf80 ==== 
 * signature: undefined FUN_004bdf80(void)
 * body: 004bdf80-004be0a5
 */

void __thiscall
FUN_004bdf80(int param_1,float *param_2,float *param_3,undefined4 param_4,uint param_5,int param_6,
            uint *param_7,int param_8)

{
  int iVar1;
  uint *puVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  float local_c;
  float local_8;
  float local_4;
  
  local_c = *param_3 + *param_2;
  local_8 = param_2[1] + param_3[1];
  local_4 = param_2[2] + param_3[2];
  iVar4 = FUN_004bcfe0(&local_c,*(undefined4 *)(param_8 + 8));
  puVar2 = param_7;
  param_8 = 5;
  param_3 = (float *)(uint)*(ushort *)(param_1 + 0xc);
  piVar5 = &param_8;
  if (*(ushort *)(param_1 + 0xc) < 6) {
    piVar5 = (int *)&param_3;
  }
  param_3 = (float *)*piVar5;
  param_8 = -(int)param_3;
  *param_7 = 0;
  if (param_5 != 0) {
    do {
      if ((int)param_3 < param_8) {
        return;
      }
      iVar6 = 0;
      iVar1 = *(int *)(*(int *)(param_1 + 8) +
                      ((int)(param_8 + (uint)*(ushort *)(param_1 + 0xc) * 10 + iVar4) %
                      (int)(uint)*(ushort *)(param_1 + 0xc)) * 4);
      if (*puVar2 < param_5) {
        do {
          if ((int)(uint)*(ushort *)(iVar1 + 0x2c) <= iVar6) break;
          cVar3 = FUN_00480d40(param_2,param_4);
          if (cVar3 != '\0') {
            *(undefined4 *)(param_6 + *puVar2 * 4) =
                 *(undefined4 *)(*(int *)(*(int *)(iVar1 + 0x28) + iVar6 * 4) + 8);
            *puVar2 = *puVar2 + 1;
          }
          iVar6 = iVar6 + 1;
        } while (*puVar2 < param_5);
      }
      param_8 = param_8 + 1;
    } while (*puVar2 < param_5);
  }
  return;
}


