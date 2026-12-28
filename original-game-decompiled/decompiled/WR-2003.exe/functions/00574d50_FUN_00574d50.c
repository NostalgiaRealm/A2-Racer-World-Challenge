
/* ==== FUN_00574d50 @ 00574d50 ==== 
 * signature: undefined FUN_00574d50(void)
 * body: 00574d50-00574dba
 */

undefined4 __thiscall FUN_00574d50(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = *(int *)(param_1 + 8);
  *(undefined4 *)(param_2 + 0xc4) = *(undefined4 *)(iVar1 + 0x234);
  *(undefined4 *)(param_2 + 200) = *(undefined4 *)(iVar1 + 0x238);
  *(undefined4 *)(param_2 + 0xcc) = *(undefined4 *)(iVar1 + 0x23c);
  *(undefined4 *)(param_2 + 0xd0) = *(undefined4 *)(iVar1 + 0x240);
  piVar2 = *(int **)(param_1 + 0x10);
  piVar3 = (int *)FUN_0047bb40(0xc);
  *piVar3 = param_2;
  piVar3[1] = 0;
  piVar3[2] = piVar2[2];
  if (piVar2[2] != 0) {
    *(int **)(piVar2[2] + 4) = piVar3;
    piVar2[2] = (int)piVar3;
    *piVar2 = *piVar2 + 1;
    return 1;
  }
  piVar2[1] = (int)piVar3;
  piVar2[2] = (int)piVar3;
  *piVar2 = *piVar2 + 1;
  return 1;
}


