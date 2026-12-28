
/* ==== FUN_004905f0 @ 004905f0 ==== 
 * signature: undefined FUN_004905f0(void)
 * body: 004905f0-00490703
 */

void __thiscall FUN_004905f0(int param_1,float *param_2)

{
  int iVar1;
  float local_20;
  float local_1c;
  float local_18;
  undefined1 local_10 [16];
  
  if (*(char *)(param_1 + 0x90) != '\0') {
    iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0x98);
    FUN_0041fff0(param_1 + 0x28,local_10);
    local_20 = *param_2;
    local_1c = (*(float *)(iVar1 + 0x124) * *(float *)(param_1 + 0x84) +
               *(float *)(iVar1 + 0x128) * *(float *)(param_1 + 0x88) +
               *(float *)(iVar1 + 0x120) * *(float *)(param_1 + 0x80)) * local_20;
    local_18 = (*(float *)(iVar1 + 0x134) * *(float *)(param_1 + 0x84) +
               *(float *)(iVar1 + 0x138) * *(float *)(param_1 + 0x88) +
               *(float *)(iVar1 + 0x130) * *(float *)(param_1 + 0x80)) * local_20;
    local_20 = local_20 *
               (*(float *)(iVar1 + 0x110) * *(float *)(param_1 + 0x80) +
               *(float *)(iVar1 + 0x114) * *(float *)(param_1 + 0x84) +
               *(float *)(iVar1 + 0x118) * *(float *)(param_1 + 0x88));
    if (*(int *)(iVar1 + 0x7c) * 0x1000000 < 0x8000000) {
      FUN_004372d0(local_10,&local_20);
    }
  }
  return;
}


