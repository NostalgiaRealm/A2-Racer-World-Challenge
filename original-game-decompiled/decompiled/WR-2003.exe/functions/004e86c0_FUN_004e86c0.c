
/* ==== FUN_004e86c0 @ 004e86c0 ==== 
 * signature: undefined FUN_004e86c0(void)
 * body: 004e86c0-004e87a7
 */

void __thiscall FUN_004e86c0(int param_1,char param_2)

{
  int *piVar1;
  ushort uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int local_4;
  
  do {
    if (*(char *)(param_1 + 200) != param_2) {
      if (param_2 != '\0') {
        if ((*(int *)(param_1 + 0x1b4) < 0) ||
           (iVar4 = *(int *)(param_1 + 0x1b4) + -1, *(int *)(param_1 + 0x1b4) = iVar4, iVar4 != 0))
        goto LAB_004e874d;
        FUN_004a0a90();
        param_2 = '\0';
      }
      iVar4 = *(int *)(param_1 + 0x50);
      uVar2 = *(ushort *)(param_1 + 0x274);
      iVar5 = 0;
      if (uVar2 != 0) {
        do {
          local_4 = *(int *)(*(int *)(param_1 + 0x270) + iVar5 * 4);
          if (local_4 != 0) {
            FUN_004b6b50(&local_4);
            piVar1 = (int *)(iVar4 + 0x9c);
            *piVar1 = *piVar1 + -1;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)(uint)uVar2);
      }
      FUN_004fbdc0(1);
      FUN_004e6020();
    }
LAB_004e874d:
    *(char *)(param_1 + 200) = param_2;
    cVar3 = param_2;
    if ((*(int *)(param_1 + 0x3b0) != 0) && (*(char *)(*(int *)(param_1 + 0x3b0) + 0x19) != '\0')) {
      cVar3 = '\x01';
    }
    FUN_004a0b50(cVar3);
    iVar4 = *(int *)(param_1 + 0x6c);
    if (iVar4 != 0) {
      if (param_2 == '\0') {
        *(byte *)(iVar4 + 0x14) = *(byte *)(iVar4 + 0x14) | 1;
      }
      else {
        *(ushort *)(iVar4 + 0x14) = *(ushort *)(iVar4 + 0x14) & 0xfffe;
      }
    }
    param_1 = *(int *)(param_1 + 0x1c8);
    if (param_1 == 0) {
      return;
    }
  } while( true );
}


