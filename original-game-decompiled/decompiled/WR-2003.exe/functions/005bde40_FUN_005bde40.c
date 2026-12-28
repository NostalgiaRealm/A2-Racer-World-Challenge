
/* ==== FUN_005bde40 @ 005bde40 ==== 
 * signature: undefined FUN_005bde40(void)
 * body: 005bde40-005bdefe
 */

int FUN_005bde40(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int local_c;
  
  iVar2 = FUN_0047bb40(param_1 << 2);
  for (local_c = 0; local_c < param_2; local_c = local_c + 1) {
    puVar1 = (undefined4 *)(iVar2 + local_c * 4);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *(undefined4 *)(param_3 + local_c * 4);
    }
  }
  for (local_c = param_2; local_c < param_1; local_c = local_c + 1) {
  }
  for (local_c = param_2; local_c < param_4; local_c = local_c + 1) {
  }
  FUN_0047bb80(param_3,param_4 << 2);
  return iVar2;
}


