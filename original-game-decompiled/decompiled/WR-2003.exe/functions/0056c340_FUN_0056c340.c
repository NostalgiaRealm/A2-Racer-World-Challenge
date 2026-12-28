
/* ==== FUN_0056c340 @ 0056c340 ==== 
 * signature: undefined FUN_0056c340(void)
 * body: 0056c340-0056c410
 */

void __thiscall FUN_0056c340(int param_1,char *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  bool bVar3;
  char cVar4;
  
  for (piVar2 = *(int **)(param_1 + 0x10); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[0xd]) {
    cVar4 = (**(code **)(*piVar2 + 0x3c))();
    if (cVar4 != '\0') {
      bVar3 = true;
      goto LAB_0056c35f;
    }
  }
  bVar3 = false;
LAB_0056c35f:
  *(bool *)param_4 = !bVar3;
  cVar4 = (char)param_3;
  if ((char)param_3 == '\0') {
    cVar4 = bVar3;
  }
  iVar1 = param_1 + 0xbc;
  do {
    if (iVar1 == 0) {
      bVar3 = false;
      if ((cVar4 == '\0') && (*(int *)(param_1 + 0x10) == 0)) {
        *param_2 = '\0';
      }
      else {
LAB_0056c3b2:
        *param_2 = '\x01';
      }
      if (*param_2 == '\0') {
        *(ushort *)(param_1 + 0x14) = *(ushort *)(param_1 + 0x14) & 0xffef;
      }
      else {
        *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 0x10;
      }
      if (cVar4 == '\0') {
        *(ushort *)(param_1 + 0x14) = *(ushort *)(param_1 + 0x14) & 0xffdf;
      }
      else {
        *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 0x20;
      }
      if (!bVar3) {
        *(ushort *)(param_1 + 0x14) = *(ushort *)(param_1 + 0x14) & 0xffbf;
        *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 0x80;
        return;
      }
      *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 0x40;
      *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 0x80;
      return;
    }
    FUN_0050fda0(iVar1);
    if ((param_3 != 0) && (FUN_004019a0(), *(int *)(param_3 + 0x10) != 0)) {
      bVar3 = true;
      goto LAB_0056c3b2;
    }
    iVar1 = *(int *)(iVar1 + 4);
  } while( true );
}


