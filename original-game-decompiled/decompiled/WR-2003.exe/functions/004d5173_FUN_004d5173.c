
/* ==== FUN_004d5173 @ 004d5173 ==== 
 * signature: undefined FUN_004d5173(void)
 * body: 004d5173-004d517f
 */

void FUN_004d5173(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int in_EAX;
  int *extraout_ECX;
  char extraout_DL;
  int unaff_EBX;
  int iVar5;
  int iVar6;
  int unaff_EBP;
  undefined *puStack00000004;
  
  *(undefined4 *)(unaff_EBP + 8) = *(undefined4 *)(in_EAX + 8);
  puStack00000004 = &UNK_004d4eaf;
  _AIL_stop_3D_sample_4();
  *(char *)(unaff_EBX + 0x55) = *(char *)(unaff_EBX + 0x55) + extraout_DL;
  if (extraout_ECX[0x8a] == 0) {
    iVar3 = FUN_004c0650(extraout_ECX + 0x70,0xffffffff);
  }
  else {
    iVar3 = FUN_004c06e0(extraout_ECX + 0x70,extraout_ECX[0x8a],0xffffffff);
  }
  (**(code **)(*extraout_ECX + 0x5c))();
  if (((extraout_ECX[0x89] != 0) && (*(int *)(extraout_ECX[0x89] + 8) != 0)) &&
     (extraout_ECX[0x8a] != iVar3)) {
    if (extraout_ECX[0x8a] != 0) {
      uVar4 = FUN_004e2020();
      FUN_004ba5f0(uVar4);
    }
    extraout_ECX[0x8a] = iVar3;
    if (iVar3 != 0) {
      uVar4 = FUN_004e2020();
      FUN_004ba4d0(uVar4);
    }
  }
  iVar5 = 0;
  iVar6 = iVar3;
  if ((short)extraout_ECX[0x8e] != 0) {
    do {
      if ((iVar6 == 0) || (iVar6 = *(int *)(iVar6 + 0xc), iVar6 == 0)) break;
      piVar1 = (int *)(extraout_ECX[0x8d] + iVar5 * 8);
      if ((*piVar1 != 0) && ((*(int *)(*piVar1 + 8) != 0 && (piVar1[1] != iVar6)))) {
        if (piVar1[1] != 0) {
          uVar4 = FUN_004e2020();
          FUN_004ba5f0(uVar4);
        }
        piVar1[1] = iVar6;
        if (iVar6 != 0) {
          uVar4 = FUN_004e2020();
          FUN_004ba4d0(uVar4);
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)*(ushort *)(extraout_ECX + 0x8e));
  }
  if (iVar5 < (int)(uint)*(ushort *)(extraout_ECX + 0x8e)) {
    do {
      piVar1 = (int *)(extraout_ECX[0x8d] + iVar5 * 8);
      if (((*piVar1 != 0) && (*(int *)(*piVar1 + 8) != 0)) && (piVar1[1] != 0)) {
        uVar4 = FUN_004e2020();
        FUN_004ba5f0(uVar4);
        piVar1[1] = 0;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)*(ushort *)(extraout_ECX + 0x8e));
  }
  iVar6 = 0;
  if ((short)extraout_ECX[0x8c] != 0) {
    do {
      if ((iVar3 == 0) || (iVar3 = *(int *)(iVar3 + 0x18), iVar3 == 0)) break;
      iVar2 = *(int *)(extraout_ECX[0x8b] + iVar6 * 8);
      iVar5 = extraout_ECX[0x8b] + iVar6 * 8;
      if ((iVar2 != 0) &&
         ((*(int *)(iVar2 + 8) != 0 && (iVar2 = *(int *)(iVar5 + 4), iVar2 != iVar3)))) {
        if (iVar2 != 0) {
          uVar4 = FUN_004e2020();
          FUN_004ba5f0(uVar4);
        }
        *(int *)(iVar5 + 4) = iVar3;
        if (iVar3 != 0) {
          uVar4 = FUN_004e2020();
          FUN_004ba4d0(uVar4);
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)(uint)*(ushort *)(extraout_ECX + 0x8c));
  }
  if (iVar6 < (int)(uint)*(ushort *)(extraout_ECX + 0x8c)) {
    do {
      iVar5 = *(int *)(extraout_ECX[0x8b] + iVar6 * 8);
      iVar3 = extraout_ECX[0x8b] + iVar6 * 8;
      if (((iVar5 != 0) && (iVar5 = *(int *)(iVar5 + 8), iVar5 != 0)) && (*(int *)(iVar3 + 4) != 0))
      {
        FUN_004ba5f0(iVar5);
        *(undefined4 *)(iVar3 + 4) = 0;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)(uint)*(ushort *)(extraout_ECX + 0x8c));
  }
  return;
}


