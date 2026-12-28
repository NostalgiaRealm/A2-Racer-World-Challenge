
/* ==== FUN_0043b64e @ 0043b64e ==== 
 * signature: undefined __register FUN_0043b64e(int param_1, char param_2)
 * body: 0043b64e-0043b663
 */

void FUN_0043b64e(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x208)) {
    *(char *)(param_1 + 0x208) = param_2;
    FUN_004280ac(param_1);
  }
  return;
}


