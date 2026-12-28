
/* ==== FUN_004fea00 @ 004fea00 ==== 
 * signature: undefined FUN_004fea00(void)
 * body: 004fea00-004feb0d
 */

undefined4 __thiscall FUN_004fea00(int param_1,char *param_2,undefined4 param_3)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char cVar5;
  int iVar6;
  char local_100 [256];
  
  if ((char)param_3 != '\0') {
    pcVar1 = local_100;
    for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
      pcVar1[0] = '\0';
      pcVar1[1] = '\0';
      pcVar1[2] = '\0';
      pcVar1[3] = '\0';
      pcVar1 = pcVar1 + 4;
    }
    cVar5 = *param_2;
    iVar6 = 0;
    if (cVar5 != '\0') {
      pcVar1 = param_2;
      do {
        if ((cVar5 == '\\') || (*pcVar1 == '/')) {
          iVar2 = 0;
          if (*(int *)(param_1 + 0x18) < 1) {
            return 0;
          }
          while( true ) {
            pcVar1 = (char *)FUN_004fe430();
            iVar3 = __strcmpi(local_100,pcVar1);
            if ((iVar3 == 0) &&
               (iVar3 = (**(code **)(**(int **)(*(int *)(param_1 + 0x14) + iVar2 * 4) + 4))(),
               iVar3 == 0)) break;
            iVar2 = iVar2 + 1;
            if (*(int *)(param_1 + 0x18) <= iVar2) {
              return 0;
            }
          }
          uVar4 = FUN_004fea00(param_2 + iVar6 + 1,param_3);
          return uVar4;
        }
        pcVar1[(int)(local_100 + -(int)param_2)] = *pcVar1;
        cVar5 = pcVar1[1];
        iVar6 = iVar6 + 1;
        pcVar1 = pcVar1 + 1;
      } while (cVar5 != '\0');
    }
  }
  iVar6 = 0;
  if (*(int *)(param_1 + 0x18) < 1) {
    return 0;
  }
  do {
    pcVar1 = (char *)FUN_004fe430();
    iVar2 = __strcmpi(param_2,pcVar1);
    if (iVar2 == 0) {
      return *(undefined4 *)(*(int *)(param_1 + 0x14) + iVar6 * 4);
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < *(int *)(param_1 + 0x18));
  return 0;
}


