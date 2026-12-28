
/* ==== FUN_00405454 @ 00405454 ==== 
 * signature: undefined __register FUN_00405454(undefined4 * param_1)
 * body: 00405454-0040546b
 */

void FUN_00405454(undefined4 *param_1)

{
  BOOL BVar1;
  
  param_1[1] = 0xd7b0;
  BVar1 = CloseHandle((HANDLE)*param_1);
  if (BVar1 == 1) {
    return;
  }
  GetLastError();
  return;
}


