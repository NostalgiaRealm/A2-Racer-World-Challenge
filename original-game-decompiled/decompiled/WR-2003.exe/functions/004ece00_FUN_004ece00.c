
/* ==== FUN_004ece00 @ 004ece00 ==== 
 * signature: undefined FUN_004ece00(void)
 * body: 004ece00-004ece87
 */

void __thiscall FUN_004ece00(int param_1,char param_2)

{
  int iVar1;
  float local_c;
  float local_8;
  float local_4;
  
  if ((param_2 != '\0') && (*(int *)(param_1 + 0x98) != 0)) {
    if ((*(uint *)(param_1 + 8) >> 3 & 1) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_1 + 0x6c);
    }
    local_4 = *(float *)(iVar1 + 0x8c) * 0.1;
    local_8 = *(float *)(iVar1 + 0x88) * 0.1;
    local_c = *(float *)(iVar1 + 0x84) * 0.1;
    FUN_004b1d20(&local_c);
    FUN_004b1940(*(undefined1 *)(param_1 + 0x9c));
    *(undefined4 *)(param_1 + 0xa4) = 0;
  }
  return;
}


