
/* ==== FUN_00477de0 @ 00477de0 ==== 
 * signature: undefined FUN_00477de0(void)
 * body: 00477de0-00477e51
 */

int * __thiscall FUN_00477de0(int *param_1,char param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  
  iVar1 = FUN_00477340(0,param_3 + 1,0);
  *param_1 = iVar1;
  if ((param_2 != '\0') && (param_3 != 0)) {
    pcVar3 = (char *)(iVar1 + 6);
    for (uVar2 = param_3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(uint *)pcVar3 = CONCAT22(CONCAT11(param_2,param_2),CONCAT11(param_2,param_2));
      pcVar3 = pcVar3 + 4;
    }
    for (uVar2 = param_3 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *pcVar3 = param_2;
      pcVar3 = pcVar3 + 1;
    }
    *(short *)(*param_1 + 2) = (short)param_3;
    *(undefined1 *)((param_3 & 0xffff) + 6 + *param_1) = 0;
    return param_1;
  }
  return param_1;
}


