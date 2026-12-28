
/* ==== FUN_0047a670 @ 0047a670 ==== 
 * signature: undefined FUN_0047a670(void)
 * body: 0047a670-0047a857
 */

int __thiscall FUN_0047a670(int param_1,char *param_2,undefined4 param_3)

{
  int *piVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined1 *puVar11;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  uint local_4;
  
  pcVar3 = param_2;
  uVar6 = 0xffffffff;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar2 = *param_2;
    param_2 = param_2 + 1;
  } while (cVar2 != '\0');
  param_2 = (char *)(~uVar6 - 1);
  iVar9 = 0;
  local_4 = 0;
  if (*(short *)(param_1 + 8) != 0) {
    do {
      iVar8 = **(int **)(*(int *)(param_1 + 4) + iVar9 * 4) + 6;
      iVar4 = FUN_0055a250(iVar8,0x3d);
      iVar4 = FUN_0047c8f0(iVar8,iVar4 - iVar8,pcVar3,param_2,0);
      if (iVar4 == 0) {
        iVar9 = *(int *)(*(int *)(param_1 + 4) + iVar9 * 4);
        goto LAB_0047a6d9;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < (int)(uint)*(ushort *)(param_1 + 8));
  }
  iVar9 = 0;
LAB_0047a6d9:
  if (iVar9 == 0) {
    iVar9 = FUN_0047bb40(4);
    if (iVar9 == 0) {
      iVar9 = 0;
      uVar6 = local_4;
    }
    else {
      FUN_00477f50(param_3);
      FUN_00477f50(pcVar3);
      FUN_00477f20();
      if ((DAT_006645e8 & 1) == 0) {
        DAT_006645e8 = DAT_006645e8 | 1;
        FUN_00477f50(&DAT_0063fd1c);
        FUN_0055861d(FUN_0047b430);
      }
      puVar11 = local_c;
      puVar10 = &param_3;
      FUN_004779e0(local_8,&DAT_006645e4);
      uVar5 = FUN_004779e0(puVar10,puVar11);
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
      param_2 = (char *)(uVar7 + uVar6);
      if ((uint)DAT_0063fdc4 < uVar7 + uVar6) {
        param_2 = (char *)(uint)DAT_0063fdc4;
      }
      uVar5 = FUN_004e3200(&param_2);
      FUN_0054f320(*(int *)(param_1 + 4),*(int *)(param_1 + 4) + (uint)*(ushort *)(param_1 + 8) * 4,
                   uVar5);
      FUN_0047bb80(*(undefined4 *)(param_1 + 4),(uint)*(ushort *)(param_1 + 10) << 2);
      *(undefined4 *)(param_1 + 4) = uVar5;
      *(undefined2 *)(param_1 + 10) = param_2._0_2_;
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


