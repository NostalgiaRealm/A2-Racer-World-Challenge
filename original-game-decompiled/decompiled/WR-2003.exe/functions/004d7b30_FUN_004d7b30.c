
/* ==== FUN_004d7b30 @ 004d7b30 ==== 
 * signature: undefined FUN_004d7b30(void)
 * body: 004d7b30-004d7c77
 */

int __thiscall
FUN_004d7b30(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int local_4;
  
  iVar5 = 0;
  local_4 = 0;
  if (*(char *)(param_3 + 0x265) == '\0') {
    param_4 = 0;
  }
  pfVar4 = (float *)(param_3 + 0xf8);
  iVar6 = 0xd8;
  piVar7 = (int *)(param_1 + 0xc);
  do {
    if (param_4 == 0) {
LAB_004d7ba2:
      bVar3 = false;
    }
    else {
      if (param_4 == 1) {
        if ((*piVar7 != 0) && (*(int *)(*piVar7 + 8) != 0)) goto LAB_004d7b8b;
        goto LAB_004d7ba2;
      }
      if (param_4 != 2) goto LAB_004d7ba2;
LAB_004d7b8b:
      if ((*pfVar4 <= 0.37) && ((char)piVar7[6] == '\0')) goto LAB_004d7ba2;
      bVar3 = true;
    }
    if (piVar7[7] == 1) {
      if ((bVar3) && (0xdf < iVar6)) goto LAB_004d7bcb;
    }
    else if ((piVar7[7] == 2) && ((bVar3 && (iVar6 < 0xe0)))) {
LAB_004d7bcb:
      bVar3 = false;
    }
    FUN_004d3690(bVar3,*(undefined4 *)(*(int *)(*(int *)(param_3 + 0x88) + 0x14) + iVar6),param_5,
                 param_2);
    cVar2 = (**(code **)(**(int **)(*(int *)(*(int *)(param_3 + 0x88) + 0x14) + iVar6) + 0x14))();
    if ((cVar2 == '\0') || (!bVar3)) {
      cVar2 = '\0';
    }
    else {
      cVar2 = '\x01';
    }
    iVar1 = *(int *)(param_3 + 0x94);
    if (*(char *)(iVar1 + 0x17d + iVar5) != cVar2) {
      *(char *)(iVar1 + 0x17d + iVar5) = cVar2;
      *(undefined1 *)(iVar1 + 0x174) = 1;
    }
    if ((*piVar7 != 0) && (*(int *)(*piVar7 + 8) != 0)) {
      local_4 = local_4 + 1;
    }
    iVar6 = iVar6 + 4;
    pfVar4 = pfVar4 + 0x10;
    iVar5 = iVar5 + 1;
    piVar7 = piVar7 + 0xc;
    if (0xe7 < iVar6) {
      return local_4;
    }
  } while( true );
}


