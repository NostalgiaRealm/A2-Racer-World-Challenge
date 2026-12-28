
/* ==== FUN_0044c6b0 @ 0044c6b0 ==== 
 * signature: undefined FUN_0044c6b0(void)
 * body: 0044c6b0-0044c79f
 */

undefined1 FUN_0044c6b0(char *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined1 uVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  
  pcVar6 = param_2;
  FUN_00453070(&param_2,param_1,param_3,param_2);
  if (param_2 == (char *)0x0) {
    return 0;
  }
  if (pcVar6 != (char *)0x0) {
    pcVar7 = param_2 + 8;
    thunk_FUN_00479b20(*(undefined4 *)(param_2 + 8));
    uVar5 = 0xffffffff;
    pcVar4 = pcVar6;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = (char *)thunk_FUN_00479a60(~uVar5);
    *(char **)pcVar7 = pcVar4;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
  }
  pcVar6 = param_2 + 0xc;
  thunk_FUN_00479b20(*(undefined4 *)(param_2 + 0xc));
  uVar5 = 0xffffffff;
  pcVar4 = param_1;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  pcVar4 = (char *)thunk_FUN_00479a60(~uVar5);
  *(char **)pcVar6 = pcVar4;
  do {
    cVar1 = *param_1;
    param_1 = param_1 + 1;
    *pcVar4 = cVar1;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_00403770(pcVar6);
  *(undefined4 *)(param_2 + 0x10) = param_3;
  uVar3 = FUN_0044c7a0(param_2,param_4);
  if (param_2 != (char *)0x0) {
    iVar2 = *(int *)(param_2 + 4);
    *(int *)(param_2 + 4) = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      (*(code *)**(undefined4 **)param_2)(1);
    }
  }
  return uVar3;
}


