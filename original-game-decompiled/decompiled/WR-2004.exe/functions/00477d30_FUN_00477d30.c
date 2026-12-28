
/* ==== FUN_00477d30 @ 00477d30 ==== 
 * signature: undefined FUN_00477d30(void)
 * body: 00477d30-00477f22
 */

int __thiscall FUN_00477d30(int param_1,char *param_2,char param_3)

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
  _param_3 = &DAT_0063170c;
  if (bVar10) {
    _param_3 = &DAT_0063158c;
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
      iVar3 = FUN_00554700(iVar7,0x3d);
      iVar3 = FUN_0047a950(iVar7,iVar3 - iVar7,param_2,~uVar5 - 1,0);
      if (iVar3 == 0) {
        iVar9 = *(int *)(*(int *)(param_1 + 4) + iVar9 * 4);
        goto LAB_00477daf;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < (int)(uint)*(ushort *)(param_1 + 8));
  }
  iVar9 = 0;
LAB_00477daf:
  if (iVar9 == 0) {
    iVar9 = FUN_004799e0(4);
    if (iVar9 == 0) {
      iVar9 = 0;
      uVar5 = local_4;
    }
    else {
      FUN_00475d20(_param_3);
      FUN_00475d20(param_2);
      FUN_00475cf0();
      if ((DAT_006560b4 & 1) == 0) {
        DAT_006560b4 = DAT_006560b4 | 1;
        FUN_00475d20(&DAT_00631a58);
        FUN_00552acd(FUN_004790d0);
      }
      puVar12 = local_10;
      puVar11 = local_c;
      FUN_00475820(local_8,&DAT_006560b0);
      uVar4 = FUN_00475820(puVar11,puVar12);
      FUN_00475eb0(uVar4);
      FUN_00475e70();
      FUN_00475e70();
      uVar5 = 3;
    }
    if ((uVar5 & 2) != 0) {
      uVar5 = uVar5 & 0xfffffffd;
      FUN_00475e70();
    }
    if ((uVar5 & 1) != 0) {
      FUN_00475e70();
    }
    uVar5 = (uint)*(ushort *)(param_1 + 8);
    if ((uint)*(ushort *)(param_1 + 10) < uVar5 + 1) {
      uVar6 = uVar5;
      if (uVar5 < 2) {
        uVar6 = 1;
      }
      _param_3 = (undefined *)(uVar5 + uVar6);
      if ((uint)DAT_00631b00 < uVar5 + uVar6) {
        _param_3 = (undefined *)(uint)DAT_00631b00;
      }
      uVar4 = FUN_0048be90(&param_3);
      FUN_004796b0(*(int *)(param_1 + 4),*(int *)(param_1 + 4) + (uint)*(ushort *)(param_1 + 8) * 4,
                   uVar4);
      FUN_00479a20(*(undefined4 *)(param_1 + 4),(uint)*(ushort *)(param_1 + 10) << 2);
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


