
/* ==== FUN_0047a470 @ 0047a470 ==== 
 * signature: undefined FUN_0047a470(void)
 * body: 0047a470-0047a66e
 */

int __thiscall FUN_0047a470(int param_1,char *param_2,int param_3)

{
  int *piVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  undefined1 *puVar11;
  undefined4 *puVar12;
  uint local_50;
  undefined1 local_4c [4];
  undefined1 local_48 [4];
  undefined1 local_44 [64];
  uint local_4;
  
  local_4 = 0;
  FUN_005595ff(local_44,&DAT_00638f4c,param_3);
  pcVar3 = param_2;
  uVar6 = 0xffffffff;
  pcVar9 = param_2;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar2 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar2 != '\0');
  param_3 = ~uVar6 - 1;
  iVar10 = 0;
  if (*(short *)(param_1 + 8) != 0) {
    do {
      iVar8 = **(int **)(*(int *)(param_1 + 4) + iVar10 * 4) + 6;
      iVar4 = FUN_0055a250(iVar8,0x3d);
      iVar4 = FUN_0047c8f0(iVar8,iVar4 - iVar8,pcVar3,param_3,0);
      if (iVar4 == 0) {
        iVar10 = *(int *)(*(int *)(param_1 + 4) + iVar10 * 4);
        goto LAB_0047a4f0;
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < (int)(uint)*(ushort *)(param_1 + 8));
  }
  iVar10 = 0;
LAB_0047a4f0:
  if (iVar10 == 0) {
    iVar10 = FUN_0047bb40(4);
    if (iVar10 == 0) {
      iVar10 = 0;
      uVar6 = local_4;
    }
    else {
      FUN_00477f50(local_44);
      FUN_00477f50(pcVar3);
      FUN_00477f20();
      if ((DAT_006645e8 & 1) == 0) {
        DAT_006645e8 = DAT_006645e8 | 1;
        FUN_00477f50(&DAT_0063fd1c);
        FUN_0055861d(FUN_0047b430);
      }
      puVar12 = &param_2;
      puVar11 = local_4c;
      FUN_004779e0(local_48,&DAT_006645e4);
      uVar5 = FUN_004779e0(puVar11,puVar12);
      FUN_004780e0(uVar5);
      FUN_004780a0();
      FUN_004780a0();
      uVar6 = 3;
    }
    if ((uVar6 & 2) != 0) {
      uVar6 = uVar6 & 0xfffffffd;
      FUN_004780a0();
    }
    if ((uVar6 & 1) != 0) {
      FUN_004780a0();
    }
    uVar6 = (uint)*(ushort *)(param_1 + 8);
    if ((uint)*(ushort *)(param_1 + 10) < uVar6 + 1) {
      uVar7 = uVar6;
      if (*(ushort *)(param_1 + 8) < 2) {
        uVar7 = 1;
      }
      local_50 = uVar7 + uVar6;
      if ((uint)DAT_0063fdc4 < uVar7 + uVar6) {
        local_50 = (uint)DAT_0063fdc4;
      }
      uVar5 = FUN_004e3200(&local_50);
      FUN_0054f320(*(int *)(param_1 + 4),*(int *)(param_1 + 4) + (uint)*(ushort *)(param_1 + 8) * 4,
                   uVar5);
      FUN_0047bb80(*(undefined4 *)(param_1 + 4),(uint)*(ushort *)(param_1 + 10) << 2);
      *(undefined4 *)(param_1 + 4) = uVar5;
      *(undefined2 *)(param_1 + 10) = (undefined2)local_50;
    }
    piVar1 = (int *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(param_1 + 8) * 4);
    if (piVar1 != (int *)0x0) {
      *piVar1 = iVar10;
    }
    *(short *)(param_1 + 8) = *(short *)(param_1 + 8) + 1;
    return iVar10;
  }
  return iVar10;
}


