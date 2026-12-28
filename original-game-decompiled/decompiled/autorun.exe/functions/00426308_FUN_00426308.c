
/* ==== FUN_00426308 @ 00426308 ==== 
 * signature: undefined __register FUN_00426308(int param_1)
 * body: 00426308-0042632c
 */

void FUN_00426308(int param_1)

{
  if (*(char *)(param_1 + 0x8a) != '\0') {
    FUN_00424b70(param_1,*(char *)(*(int *)(param_1 + 0x24) + 0x89));
    *(undefined1 *)(param_1 + 0x8a) = 1;
  }
  return;
}


