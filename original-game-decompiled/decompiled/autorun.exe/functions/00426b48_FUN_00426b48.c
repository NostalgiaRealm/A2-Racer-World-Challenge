
/* ==== FUN_00426b48 @ 00426b48 ==== 
 * signature: undefined __register FUN_00426b48(int * param_1, undefined4 param_2)
 * body: 00426b48-00426b64
 */

void FUN_00426b48(int *param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x2c))();
  if (cVar1 != '\0') {
    *(undefined4 *)(param_1[8] + 0x150) = param_2;
  }
  return;
}


