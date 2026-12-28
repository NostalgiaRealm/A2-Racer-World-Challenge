
/* ==== FUN_0047a260 @ 0047a260 ==== 
 * signature: undefined FUN_0047a260(void)
 * body: 0047a260-0047a468
 */

int __thiscall FUN_0047a260(int param_1,char *param_2,float param_3,undefined4 param_4)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  undefined8 uVar11;
  undefined1 local_4c [4];
  undefined1 local_48 [4];
  undefined1 local_44 [64];
  uint local_4;
  
  local_4 = 0;
  FUN_005595ff(local_44,&DAT_0063fdb8,param_4,(double)param_3);
  uVar5 = 0xffffffff;
  pcVar9 = param_2;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar2 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar2 != '\0');
  iVar10 = 0;
  if (*(short *)(param_1 + 8) != 0) {
    do {
      iVar8 = **(int **)(*(int *)(param_1 + 4) + iVar10 * 4) + 6;
      iVar3 = FUN_0055a250(iVar8,0x3d);
      iVar3 = FUN_0047c8f0(iVar8,iVar3 - iVar8,param_2,~uVar5 - 1,0);
      if (iVar3 == 0) {
        iVar10 = *(int *)(*(int *)(param_1 + 4) + iVar10 * 4);
        goto LAB_0047a2ea;
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < (int)(uint)*(ushort *)(param_1 + 8));
  }
  iVar10 = 0;
LAB_0047a2ea:
  if (iVar10 == 0) {
    iVar10 = FUN_0047bb40();
    if (iVar10 == 0) {
      iVar10 = 0;
      uVar5 = local_4;
    }
    else {
      FUN_00477f50();
      FUN_00477f50();
      FUN_00477f20();
      if ((DAT_006645e8 & 1) == 0) {
        DAT_006645e8 = DAT_006645e8 | 1;
        FUN_00477f50();
        FUN_0055861d();
      }
      uVar11 = CONCAT44(&param_4,local_4c);
      FUN_004779e0(local_48,&DAT_006645e4);
      FUN_004779e0(uVar11);
      FUN_004780e0();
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
      uVar7 = uVar6 + uVar5;
      if ((uint)DAT_0063fdc4 < uVar6 + uVar5) {
        uVar7 = (uint)DAT_0063fdc4;
      }
      uVar4 = FUN_004e3200();
      FUN_0054f320(*(int *)(param_1 + 4),*(int *)(param_1 + 4) + (uint)*(ushort *)(param_1 + 8) * 4,
                   uVar4);
      FUN_0047bb80(*(undefined4 *)(param_1 + 4),(uint)*(ushort *)(param_1 + 10) << 2);
      param_2._0_2_ = (undefined2)uVar7;
      *(undefined4 *)(param_1 + 4) = uVar4;
      *(undefined2 *)(param_1 + 10) = param_2._0_2_;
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


