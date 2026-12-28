
/* ==== FUN_004779e0 @ 004779e0 ==== 
 * signature: undefined FUN_004779e0(void)
 * body: 004779e0-00477a6a
 */

undefined4 * __thiscall FUN_004779e0(int *param_1,undefined4 *param_2,int *param_3)

{
  ushort uVar1;
  uint uVar2;
  short *psVar3;
  
  uVar2 = (uint)*(ushort *)(*param_1 + 2);
  psVar3 = (short *)FUN_00477340(*param_1 + 6,*(ushort *)(*param_3 + 2) + uVar2,uVar2);
  FUN_004773d0(*param_3 + 6,*(undefined2 *)(*param_3 + 2));
  *param_2 = psVar3;
  *psVar3 = *psVar3 + 1;
  *psVar3 = *psVar3 + -1;
  if (*psVar3 == 0) {
    uVar1 = psVar3[2];
    if (DAT_006645f4 == 0) {
      FUN_0047bac0();
    }
    FUN_0047bb80(psVar3,uVar1 + 6);
  }
  return param_2;
}


