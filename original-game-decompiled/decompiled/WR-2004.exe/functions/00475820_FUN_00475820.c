
/* ==== FUN_00475820 @ 00475820 ==== 
 * signature: undefined FUN_00475820(void)
 * body: 00475820-004758a2
 */

undefined4 * __thiscall FUN_00475820(int *param_1,undefined4 *param_2,int *param_3)

{
  ushort uVar1;
  short *psVar2;
  uint uVar3;
  
  uVar3 = (uint)*(ushort *)(*param_1 + 2);
  psVar2 = (short *)FUN_004751e0(*param_1 + 6,*(ushort *)(*param_3 + 2) + uVar3,uVar3);
  FUN_00475260(*param_3 + 6,*(undefined2 *)(*param_3 + 2));
  *param_2 = psVar2;
  *psVar2 = *psVar2 + 1;
  *psVar2 = *psVar2 + -1;
  if (*psVar2 == 0) {
    uVar1 = psVar2[2];
    if (DAT_006560c0 == 0) {
      FUN_00479960();
    }
    FUN_00479a20(psVar2,uVar1 + 6);
  }
  return param_2;
}


