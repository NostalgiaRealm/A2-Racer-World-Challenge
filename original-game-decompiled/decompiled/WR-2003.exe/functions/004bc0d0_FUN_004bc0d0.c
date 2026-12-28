
/* ==== FUN_004bc0d0 @ 004bc0d0 ==== 
 * signature: undefined FUN_004bc0d0(void)
 * body: 004bc0d0-004bc101
 */

void __thiscall FUN_004bc0d0(int param_1,char param_2,float param_3)

{
  if (param_2 != *(char *)(param_1 + 0x1c)) {
    *(char *)(param_1 + 0x1c) = param_2;
    *(undefined1 *)(param_1 + 0x1d) = 1;
  }
  if ((*(char *)(param_1 + 0x1c) == '\0') && (param_3 != -1.0)) {
    *(float *)(param_1 + 0x18) = param_3;
  }
  return;
}


