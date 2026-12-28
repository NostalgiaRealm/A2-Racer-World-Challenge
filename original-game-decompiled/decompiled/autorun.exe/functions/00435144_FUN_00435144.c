
/* ==== FUN_00435144 @ 00435144 ==== 
 * signature: undefined __register FUN_00435144(int * param_1, char param_2)
 * body: 00435144-0043516c
 */

void FUN_00435144(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x31)) {
    *(char *)((int)param_1 + 0x31) = param_2;
    if (((char)param_1[0xb] != '\0') && (*(char *)((int)param_1 + 0x31) != '\0')) {
      FUN_00434a58((int)param_1);
    }
    (**(code **)(*param_1 + 0x38))(param_1,1);
  }
  return;
}


