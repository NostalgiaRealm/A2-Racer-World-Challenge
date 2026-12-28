
/* ==== FUN_00477af0 @ 00477af0 ==== 
 * signature: undefined FUN_00477af0(void)
 * body: 00477af0-00477bcf
 */

undefined4 __thiscall
FUN_00477af0(int param_1,undefined4 param_2,char *param_3,char *param_4,int param_5)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  
  iVar6 = 0;
  if (*(short *)(param_1 + 0x14) != 0) {
    do {
      iVar3 = __strcmpi((char *)(**(int **)(*(int *)(param_1 + 0x10) + iVar6 * 4) + 6),param_3);
      if (iVar3 == 0) {
        iVar6 = *(int *)(*(int *)(param_1 + 0x10) + iVar6 * 4);
        if (iVar6 != 0) {
          uVar5 = 0xffffffff;
          pcVar8 = param_4;
          goto code_r0x00477b52;
        }
        break;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)(uint)*(ushort *)(param_1 + 0x14));
  }
LAB_00477b28:
  FUN_00475d20(param_5);
  return param_2;
  while( true ) {
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    if (cVar1 == '\0') break;
code_r0x00477b52:
    if (uVar5 == 0) break;
  }
  iVar3 = 0;
  if (*(short *)(iVar6 + 8) != 0) {
    do {
      iVar7 = **(int **)(*(int *)(iVar6 + 4) + iVar3 * 4) + 6;
      iVar4 = FUN_00554700(iVar7,0x3d);
      iVar4 = FUN_0047a950(iVar7,iVar4 - iVar7,param_4,~uVar5 - 1,0);
      if (iVar4 == 0) {
        piVar2 = *(int **)(*(int *)(iVar6 + 4) + iVar3 * 4);
        if (piVar2 != (int *)0x0) {
          param_5 = FUN_00554700(*piVar2 + 6,0x3d);
          param_5 = param_5 + 1;
          goto LAB_00477b28;
        }
        break;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)*(ushort *)(iVar6 + 8));
  }
  FUN_00475d20(param_5);
  return param_2;
}


