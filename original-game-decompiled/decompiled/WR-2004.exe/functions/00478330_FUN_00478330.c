
/* ==== FUN_00478330 @ 00478330 ==== 
 * signature: undefined FUN_00478330(void)
 * body: 00478330-0047850d
 */

int __thiscall FUN_00478330(int param_1,char *param_2,undefined4 param_3)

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
      iVar4 = FUN_00554700(iVar8,0x3d);
      iVar4 = FUN_0047a950(iVar8,iVar4 - iVar8,pcVar3,param_2,0);
      if (iVar4 == 0) {
        iVar9 = *(int *)(*(int *)(param_1 + 4) + iVar9 * 4);
        goto LAB_0047839a;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < (int)(uint)*(ushort *)(param_1 + 8));
  }
  iVar9 = 0;
LAB_0047839a:
  if (iVar9 != 0) {
    return iVar9;
  }
  iVar9 = FUN_004799e0(4);
  if (iVar9 == 0) {
    iVar9 = 0;
    uVar6 = local_4;
  }
  else {
    FUN_00475d20(param_3);
    FUN_00475d20(pcVar3);
    FUN_00475cf0();
    if ((DAT_006560b4 & 1) == 0) {
      DAT_006560b4 = DAT_006560b4 | 1;
      FUN_00475d20(&DAT_00631a58);
      FUN_00552acd(FUN_004790d0);
    }
    puVar11 = local_c;
    puVar10 = &param_3;
    FUN_00475820(local_8,&DAT_006560b0);
    uVar5 = FUN_00475820(puVar10,puVar11);
    FUN_00475eb0(uVar5);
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
    param_2 = (char *)(uVar6 + uVar7);
    if ((uint)DAT_00631b00 < uVar6 + uVar7) {
      param_2 = (char *)(uint)DAT_00631b00;
    }
    uVar5 = FUN_0048be90(&param_2);
    FUN_004796b0(*(int *)(param_1 + 4),*(int *)(param_1 + 4) + (uint)*(ushort *)(param_1 + 8) * 4,
                 uVar5);
    FUN_00479a20(*(undefined4 *)(param_1 + 4),(uint)*(ushort *)(param_1 + 10) << 2);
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


