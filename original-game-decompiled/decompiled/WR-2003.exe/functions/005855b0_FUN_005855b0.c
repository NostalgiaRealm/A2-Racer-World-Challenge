
/* ==== FUN_005855b0 @ 005855b0 ==== 
 * signature: undefined FUN_005855b0(void)
 * body: 005855b0-0058570d
 */

void __thiscall FUN_005855b0(int param_1,char *param_2,char param_3,char *param_4)

{
  int iVar1;
  int *piVar2;
  bool bVar3;
  int iVar4;
  bool bVar5;
  char cVar6;
  uint uVar7;
  char local_7;
  char cStack_6;
  char cStack_5;
  int iStack_4;
  
  for (piVar2 = *(int **)(param_1 + 0x10); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[0xd]) {
    cVar6 = (**(code **)(*piVar2 + 0x3c))();
    if (cVar6 != '\0') {
      local_7 = '\x01';
      goto LAB_005855da;
    }
  }
  local_7 = '\0';
LAB_005855da:
  if (param_3 == '\0') {
    param_3 = local_7;
  }
  *param_2 = param_3;
  *param_4 = '\x01';
  uVar7 = 0;
  if (*(int *)(param_1 + 0xf0) != 0) {
    do {
      piVar2 = *(int **)(*(int *)(param_1 + 0xe8) + uVar7 * 4);
      if (piVar2 != (int *)0x0) {
        cStack_6 = '\0';
        cStack_5 = '\x01';
        (**(code **)(*piVar2 + 0x54))(&cStack_6,param_3,&cStack_5);
        if (cStack_6 != '\0') {
          *param_2 = '\x01';
        }
        if (cStack_5 == '\0') {
          *param_4 = '\0';
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(uint *)(param_1 + 0xf0));
  }
  iVar1 = param_1 + 0xbc;
  do {
    if (iVar1 == 0) {
      bVar3 = false;
      bVar5 = false;
      if (*(int *)(param_1 + 0x10) != 0) {
LAB_005856a5:
        bVar3 = bVar5;
        *param_2 = '\x01';
      }
      if (*param_2 == '\0') {
        *(ushort *)(param_1 + 0x14) = *(ushort *)(param_1 + 0x14) & 0xffef;
      }
      else {
        *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 0x10;
      }
      if (param_3 == '\0') {
        *(ushort *)(param_1 + 0x14) = *(ushort *)(param_1 + 0x14) & 0xffdf;
      }
      else {
        *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 0x20;
      }
      if (bVar3) {
        *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 0x40;
      }
      else {
        *(ushort *)(param_1 + 0x14) = *(ushort *)(param_1 + 0x14) & 0xffbf;
      }
      if (*param_4 == '\0') {
        *(ushort *)(param_1 + 0x14) = *(ushort *)(param_1 + 0x14) & 0xff7f;
      }
      else {
        *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 0x80;
      }
      if (local_7 != '\0') {
        *param_4 = '\0';
      }
      return;
    }
    FUN_0050fda0(iVar1);
    iVar4 = iStack_4;
    if ((iStack_4 != 0) && (FUN_004019a0(), *(int *)(iVar4 + 0x10) != 0)) {
      bVar5 = true;
      goto LAB_005856a5;
    }
    iVar1 = *(int *)(iVar1 + 4);
  } while( true );
}


