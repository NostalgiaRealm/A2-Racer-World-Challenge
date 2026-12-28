
/* ==== FUN_0048e310 @ 0048e310 ==== 
 * signature: undefined FUN_0048e310(void)
 * body: 0048e310-0048e417
 */

void __thiscall FUN_0048e310(int param_1,float *param_2)

{
  int iVar1;
  float local_20;
  float local_1c;
  float local_18;
  undefined1 local_10 [16];
  
  if (*(char *)(param_1 + 0x90) != '\0') {
    iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0x98);
    FUN_0041f970(param_1 + 0x28,local_10);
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
    if (*(char *)(iVar1 + 0x7c) < '\b') {
      FUN_00436320(local_10,&local_20);
    }
  }
  return;
}


