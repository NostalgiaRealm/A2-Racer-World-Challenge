
/* ==== FUN_00477f30 @ 00477f30 ==== 
 * signature: undefined FUN_00477f30(void)
 * body: 00477f30-0047812d
 */

int __thiscall FUN_00477f30(int param_1,char *param_2,float param_3,undefined4 param_4)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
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
  FUN_00553aaf(local_44,&DAT_00631af4,param_4,(double)param_3);
  uVar6 = 0xffffffff;
  pcVar9 = param_2;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar2 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar2 != '\0');
  if (*(short *)(param_1 + 8) != 0) {
    iVar10 = 0;
    do {
      iVar8 = **(int **)(*(int *)(param_1 + 4) + iVar10 * 4) + 6;
      iVar3 = FUN_00554700(iVar8,0x3d);
      iVar3 = FUN_0047a950(iVar8,iVar3 - iVar8,param_2,~uVar6 - 1,0);
      if (iVar3 == 0) {
        iVar10 = *(int *)(*(int *)(param_1 + 4) + iVar10 * 4);
        goto LAB_00477fba;
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < (int)(uint)*(ushort *)(param_1 + 8));
  }
  iVar10 = 0;
LAB_00477fba:
  if (iVar10 == 0) {
    iVar10 = FUN_004799e0();
    if (iVar10 == 0) {
      iVar10 = 0;
      uVar6 = local_4;
    }
    else {
      FUN_00475d20();
      FUN_00475d20();
      FUN_00475cf0();
      if ((DAT_006560b4 & 1) == 0) {
        DAT_006560b4 = DAT_006560b4 | 1;
        FUN_00475d20();
        FUN_00552acd();
      }
      uVar11 = CONCAT44(&param_4,local_4c);
      FUN_00475820(local_48,&DAT_006560b0);
      FUN_00475820(uVar11);
      FUN_00475eb0();
      FUN_00475e70();
      FUN_00475e70();
      uVar6 = 3;
    }
    if ((uVar6 & 2) != 0) {
      uVar6 = uVar6 & 0xfffffffd;
      FUN_00475e70();
    }
    if ((uVar6 & 1) != 0) {
      FUN_00475e70();
    }
    uVar6 = (uint)*(ushort *)(param_1 + 8);
    if ((uint)*(ushort *)(param_1 + 10) < uVar6 + 1) {
      uVar7 = uVar6;
      if (uVar6 < 2) {
        uVar7 = 1;
      }
      uVar4 = uVar6 + uVar7;
      if ((uint)DAT_00631b00 < uVar6 + uVar7) {
        uVar4 = (uint)DAT_00631b00;
      }
      uVar5 = FUN_0048be90();
      FUN_004796b0(*(int *)(param_1 + 4),*(int *)(param_1 + 4) + (uint)*(ushort *)(param_1 + 8) * 4,
                   uVar5);
      FUN_00479a20(*(undefined4 *)(param_1 + 4),(uint)*(ushort *)(param_1 + 10) << 2);
      param_2._0_2_ = (undefined2)uVar4;
      *(undefined4 *)(param_1 + 4) = uVar5;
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


