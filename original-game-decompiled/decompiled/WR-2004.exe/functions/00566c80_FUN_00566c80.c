
/* ==== FUN_00566c80 @ 00566c80 ==== 
 * signature: undefined FUN_00566c80(void)
 * body: 00566c80-00566d4b
 */

void __thiscall FUN_00566c80(int param_1,undefined1 *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  bool bVar3;
  char cVar4;
  
  for (piVar2 = *(int **)(param_1 + 0x10); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[0xd]) {
    cVar4 = (**(code **)(*piVar2 + 0x3c))();
    if (cVar4 != '\0') {
      bVar3 = true;
      goto LAB_00566ca4;
    }
  }
  bVar3 = false;
LAB_00566ca4:
  *(bool *)param_4 = !bVar3;
  cVar4 = (char)param_3;
  if ((char)param_3 == '\0') {
    cVar4 = bVar3;
  }
  for (iVar1 = param_1 + 0xbc; iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
    FUN_004bf620(iVar1);
    if ((param_3 != 0) && (FUN_00401960(), *(int *)(param_3 + 0x10) != 0)) {
      bVar3 = true;
      goto LAB_00566cf7;
    }
  }
  bVar3 = false;
  if ((cVar4 == '\0') && (*(int *)(param_1 + 0x10) == 0)) {
    *param_2 = 0;
    *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) & 0xef;
  }
  else {
LAB_00566cf7:
    *param_2 = 1;
    *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 0x10;
    if (cVar4 != '\0') {
      *(ushort *)(param_1 + 0x14) = *(ushort *)(param_1 + 0x14) | 0x20;
      goto LAB_00566d23;
    }
  }
  *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) & 0xdf;
LAB_00566d23:
  if (bVar3) {
    *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 0xc0;
    return;
  }
  *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) & 0xbf;
  *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 0x80;
  return;
}


