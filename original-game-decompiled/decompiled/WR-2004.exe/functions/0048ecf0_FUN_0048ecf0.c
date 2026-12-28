
/* ==== FUN_0048ecf0 @ 0048ecf0 ==== 
 * signature: undefined FUN_0048ecf0(void)
 * body: 0048ecf0-0048ee47
 */

void __thiscall FUN_0048ecf0(int param_1,undefined4 param_2)

{
  bool bVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined1 local_ac [4];
  float afStack_a8 [38];
  float afStack_10 [3];
  undefined1 local_4;
  
  local_4 = 0;
  FUN_0048d480();
  iVar5 = 0;
  bVar1 = false;
  if (*(short *)(param_1 + 0x4c) != 0) {
    do {
      pfVar2 = (float *)(**(code **)(**(int **)(*(int *)(param_1 + 0x48) + iVar5 * 4) + 4))(param_2)
      ;
      if (*(char *)(pfVar2 + 0x2a) != '\0') {
        iVar7 = 0xd;
        pfVar3 = afStack_a8;
        pfVar4 = pfVar2;
        do {
          iVar7 = iVar7 + -1;
          pfVar3[-1] = pfVar3[-1] + *pfVar4;
          *pfVar3 = *(float *)((int)pfVar2 + (-0xc - (int)local_ac) + (int)(pfVar3 + 3)) + *pfVar3;
          pfVar3[1] = pfVar4[2] + pfVar3[1];
          pfVar3 = pfVar3 + 3;
          pfVar4 = pfVar4 + 3;
        } while (iVar7 != 0);
        bVar1 = true;
        afStack_10[0] = afStack_10[0] + pfVar2[0x27];
        afStack_10[1] = afStack_10[1] + pfVar2[0x28];
        afStack_10[2] = afStack_10[2] + pfVar2[0x29];
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)*(ushort *)(param_1 + 0x4c));
    if (bVar1) goto LAB_0048edd2;
  }
  if (*(char *)(param_1 + 0x58) != '\0') {
    return;
  }
LAB_0048edd2:
  iVar5 = *(int *)(param_1 + 0x50);
  if (iVar5 != 0) {
    iVar7 = 0;
    if (*(short *)(iVar5 + 0xc) != 0) {
      puVar6 = local_ac;
      do {
        if (*(int *)(*(int *)(iVar5 + 8) + iVar7 * 4) != 0) {
          FUN_0048e250(puVar6);
        }
        iVar7 = iVar7 + 1;
        puVar6 = puVar6 + 0xc;
      } while (iVar7 < (int)(uint)*(ushort *)(iVar5 + 0xc));
    }
    iVar5 = 0;
    do {
      FUN_00433d30(afStack_10[iVar5]);
      iVar5 = iVar5 + 1;
    } while (iVar5 < 3);
  }
  if (bVar1) {
    *(undefined1 *)(param_1 + 0x58) = 0;
    return;
  }
  *(undefined1 *)(param_1 + 0x58) = 1;
  return;
}


