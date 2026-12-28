
/* ==== FUN_004d3be0 @ 004d3be0 ==== 
 * signature: undefined FUN_004d3be0(void)
 * body: 004d3be0-004d3d2c
 */

int __thiscall
FUN_004d3be0(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  char cVar2;
  float *pfVar3;
  bool bVar4;
  int iVar5;
  int *piVar6;
  int local_c;
  int local_8;
  
  local_c = 0;
  if (*(char *)(param_3 + 0x265) == '\0') {
    param_4 = 0;
  }
  pfVar3 = (float *)(param_3 + 0xf8);
  local_8 = 0;
  iVar5 = 0xd8;
  piVar6 = (int *)(param_1 + 0xc);
  do {
    if (param_4 == 0) {
LAB_004d3c32:
      bVar4 = false;
    }
    else {
      if (param_4 == 1) {
        if ((*piVar6 != 0) && (*(int *)(*piVar6 + 8) != 0)) goto LAB_004d3c5c;
        goto LAB_004d3c32;
      }
      if (param_4 != 2) goto LAB_004d3c32;
LAB_004d3c5c:
      if ((*pfVar3 <= 0.37) && ((char)piVar6[6] == '\0')) goto LAB_004d3c32;
      bVar4 = true;
    }
    if (piVar6[7] == 1) {
      if ((bVar4) && (0xdf < iVar5)) goto LAB_004d3c7f;
    }
    else if ((piVar6[7] == 2) && ((bVar4 && (iVar5 < 0xe0)))) {
LAB_004d3c7f:
      bVar4 = false;
    }
    FUN_004cf7a0(bVar4,*(undefined4 *)(*(int *)(*(int *)(param_3 + 0x88) + 0x14) + iVar5),param_5,
                 param_2);
    cVar2 = (**(code **)(**(int **)(iVar5 + *(int *)(*(int *)(param_3 + 0x88) + 0x14)) + 0x14))();
    if ((cVar2 == '\0') || (!bVar4)) {
      cVar2 = '\0';
    }
    else {
      cVar2 = '\x01';
    }
    iVar1 = *(int *)(param_3 + 0x94);
    if (*(char *)(iVar1 + 0x17d + local_8) != cVar2) {
      *(char *)(iVar1 + 0x17d + local_8) = cVar2;
      *(undefined1 *)(iVar1 + 0x174) = 1;
    }
    if ((*piVar6 != 0) && (*(int *)(*piVar6 + 8) != 0)) {
      local_c = local_c + 1;
    }
    local_8 = local_8 + 1;
    iVar5 = iVar5 + 4;
    pfVar3 = pfVar3 + 0x10;
    piVar6 = piVar6 + 0xc;
    if (0xe7 < iVar5) {
      return local_c;
    }
  } while( true );
}


