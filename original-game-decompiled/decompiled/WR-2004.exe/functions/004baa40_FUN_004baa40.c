
/* ==== FUN_004baa40 @ 004baa40 ==== 
 * signature: undefined FUN_004baa40(void)
 * body: 004baa40-004bab37
 */

void __thiscall
FUN_004baa40(int param_1,float *param_2,float *param_3,undefined4 param_4,undefined4 param_5,
            undefined4 *param_6,int *param_7,int param_8)

{
  float fVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  float local_c [3];
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *param_7 = 0;
    return;
  }
  if (*(char *)(param_1 + 0xa7) == '\0') {
    *param_6 = *(undefined4 *)(param_1 + 0xa8);
    *param_7 = 1;
    return;
  }
  local_c[0] = *param_3 + *param_2;
  local_c[1] = param_2[1] + param_3[1];
  local_c[2] = param_2[2] + param_3[2];
  iVar2 = FUN_004b9a30(local_c,*(undefined4 *)(param_8 + 8));
  uVar4 = (uint)*(ushort *)(param_1 + 0xc);
  iVar3 = *(int *)(param_1 + 8);
  local_c[1] = (float)*(undefined4 *)(iVar3 + iVar2 * 4);
  local_c[0] = *(float *)(iVar3 + ((int)(iVar2 + -1 + uVar4 * 10) % (int)uVar4) * 4);
  local_c[2] = (float)*(undefined4 *)(iVar3 + ((int)(iVar2 + 1 + uVar4 * 10) % (int)uVar4) * 4);
  *param_7 = 0;
  iVar3 = 0;
  do {
    iVar2 = *param_7;
    fVar1 = local_c[iVar3];
    param_6[iVar2] = *(undefined4 *)((int)fVar1 + 0x58);
    iVar5 = 1;
    if (iVar3 == 0) {
      (param_6 + iVar2)[1] = *(undefined4 *)((int)fVar1 + 0x54);
      iVar5 = 2;
    }
    iVar3 = iVar3 + 1;
    *param_7 = *param_7 + iVar5;
  } while (iVar3 < 3);
  return;
}


