
/* ==== FUN_00566250 @ 00566250 ==== 
 * signature: undefined FUN_00566250(void)
 * body: 00566250-00566340
 */

undefined1 * __thiscall FUN_00566250(int param_1,undefined1 *param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  int aiStack_c8 [50];
  
  if ((param_2 != (undefined1 *)0x0) && (0 < param_3)) {
    *param_2 = 0;
    for (iVar4 = 0; (param_1 != 0 && (iVar4 < 0x32)); iVar4 = iVar4 + 1) {
      aiStack_c8[iVar4] = param_1;
      param_1 = *(int *)(param_1 + 0x18);
    }
    iVar4 = iVar4 + -1;
    iVar5 = 0;
    if (-1 < iVar4) {
      do {
        pcVar6 = *(char **)(aiStack_c8[iVar4] + 8);
        if (pcVar6 == (char *)0x0) {
          pcVar6 = "(null)";
        }
        uVar2 = 0xffffffff;
        pcVar7 = pcVar6;
        do {
          if (uVar2 == 0) break;
          uVar2 = uVar2 - 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        uVar2 = ~uVar2;
        if (param_3 < (int)((uint)(0 < iVar4) + (uVar2 - 1) + 1 + iVar5)) {
          return param_2;
        }
        pcVar7 = param_2 + iVar5;
        for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
          *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
          pcVar6 = pcVar6 + 4;
          pcVar7 = pcVar7 + 4;
        }
        iVar5 = iVar5 + (uVar2 - 1);
        for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
          *pcVar7 = *pcVar6;
          pcVar6 = pcVar6 + 1;
          pcVar7 = pcVar7 + 1;
        }
        if (0 < iVar4 != 0) {
          *(undefined2 *)(param_2 + iVar5) = DAT_00643a68;
          iVar5 = iVar5 + 1;
        }
        iVar4 = iVar4 + -1;
        if (iVar4 < 0) {
          return param_2;
        }
      } while( true );
    }
  }
  return param_2;
}


