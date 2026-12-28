
/* ==== FUN_0047a060 @ 0047a060 ==== 
 * signature: undefined FUN_0047a060(void)
 * body: 0047a060-0047a25f
 */

int __thiscall FUN_0047a060(int param_1,char *param_2,char param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  bool bVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined1 local_8 [4];
  uint local_4;
  
  bVar10 = param_3 == '\0';
  local_4 = 0;
  _param_3 = &DAT_0063f9b4;
  if (bVar10) {
    _param_3 = &DAT_0063f830;
  }
  uVar5 = 0xffffffff;
  pcVar8 = param_2;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar2 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar2 != '\0');
  iVar9 = 0;
  if (*(short *)(param_1 + 8) != 0) {
    do {
      iVar7 = **(int **)(*(int *)(param_1 + 4) + iVar9 * 4) + 6;
      iVar3 = FUN_0055a250(iVar7,0x3d);
      iVar3 = FUN_0047c8f0(iVar7,iVar3 - iVar7,param_2,~uVar5 - 1,0);
      if (iVar3 == 0) {
        iVar9 = *(int *)(*(int *)(param_1 + 4) + iVar9 * 4);
        goto LAB_0047a0e1;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < (int)(uint)*(ushort *)(param_1 + 8));
  }
  iVar9 = 0;
LAB_0047a0e1:
  if (iVar9 == 0) {
    iVar9 = FUN_0047bb40(4);
    if (iVar9 == 0) {
      iVar9 = 0;
      uVar5 = local_4;
    }
    else {
      FUN_00477f50(_param_3);
      FUN_00477f50(param_2);
      FUN_00477f20();
      if ((DAT_006645e8 & 1) == 0) {
        DAT_006645e8 = DAT_006645e8 | 1;
        FUN_00477f50(&DAT_0063fd1c);
        FUN_0055861d(FUN_0047b430);
      }
      puVar12 = local_10;
      puVar11 = local_c;
      FUN_004779e0(local_8,&DAT_006645e4);
      uVar4 = FUN_004779e0(puVar11,puVar12);
      FUN_004780e0(uVar4);
      FUN_004780a0();
      FUN_004780a0();
      uVar5 = 3;
    }
    if ((uVar5 & 2) != 0) {
      uVar5 = uVar5 & 0xfffffffd;
      FUN_004780a0();
    }
    if ((uVar5 & 1) != 0) {
      FUN_004780a0();
    }
    uVar5 = (uint)*(ushort *)(param_1 + 8);
    if ((uint)*(ushort *)(param_1 + 10) < uVar5 + 1) {
      uVar6 = uVar5;
      if (*(ushort *)(param_1 + 8) < 2) {
        uVar6 = 1;
      }
      _param_3 = (undefined *)(uVar6 + uVar5);
      if ((uint)DAT_0063fdc4 < uVar6 + uVar5) {
        _param_3 = (undefined *)(uint)DAT_0063fdc4;
      }
      uVar4 = FUN_004e3200(&param_3);
      FUN_0054f320(*(int *)(param_1 + 4),*(int *)(param_1 + 4) + (uint)*(ushort *)(param_1 + 8) * 4,
                   uVar4);
      FUN_0047bb80(*(undefined4 *)(param_1 + 4),(uint)*(ushort *)(param_1 + 10) << 2);
      *(undefined4 *)(param_1 + 4) = uVar4;
      *(undefined2 *)(param_1 + 10) = _param_3;
    }
    piVar1 = (int *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(param_1 + 8) * 4);
    if (piVar1 != (int *)0x0) {
      *piVar1 = iVar9;
    }
    *(short *)(param_1 + 8) = *(short *)(param_1 + 8) + 1;
    return iVar9;
  }
  return iVar9;
}


