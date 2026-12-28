
/* ==== FUN_004f9f10 @ 004f9f10 ==== 
 * signature: undefined FUN_004f9f10(void)
 * body: 004f9f10-004fa020
 */

undefined4 __thiscall FUN_004f9f10(int param_1,char *param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  char local_100 [256];
  
  if ((char)param_3 != '\0') {
    pcVar6 = local_100;
    for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
      pcVar6[0] = '\0';
      pcVar6[1] = '\0';
      pcVar6[2] = '\0';
      pcVar6[3] = '\0';
      pcVar6 = pcVar6 + 4;
    }
    cVar1 = *param_2;
    iVar5 = 0;
    if (cVar1 != '\0') {
      pcVar6 = param_2;
      do {
        if ((cVar1 == '\\') || (cVar1 == '/')) {
          iVar2 = 0;
          if (*(int *)(param_1 + 0x18) < 1) {
            return 0;
          }
          while( true ) {
            pcVar6 = (char *)FUN_00588af0();
            iVar3 = __strcmpi(local_100,pcVar6);
            if ((iVar3 == 0) &&
               (iVar3 = (**(code **)(**(int **)(*(int *)(param_1 + 0x14) + iVar2 * 4) + 4))(),
               iVar3 == 0)) break;
            iVar2 = iVar2 + 1;
            if (*(int *)(param_1 + 0x18) <= iVar2) {
              return 0;
            }
          }
          uVar4 = FUN_004f9f10(param_2 + iVar5 + 1,param_3);
          return uVar4;
        }
        pcVar6[(int)(local_100 + -(int)param_2)] = cVar1;
        cVar1 = pcVar6[1];
        iVar5 = iVar5 + 1;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
    }
  }
  iVar5 = 0;
  if (*(int *)(param_1 + 0x18) < 1) {
    return 0;
  }
  do {
    pcVar6 = (char *)FUN_00588af0();
    iVar2 = __strcmpi(param_2,pcVar6);
    if (iVar2 == 0) {
      return *(undefined4 *)(*(int *)(param_1 + 0x14) + iVar5 * 4);
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < *(int *)(param_1 + 0x18));
  return 0;
}


