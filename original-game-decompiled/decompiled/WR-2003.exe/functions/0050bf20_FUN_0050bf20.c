
/* ==== FUN_0050bf20 @ 0050bf20 ==== 
 * signature: undefined FUN_0050bf20(void)
 * body: 0050bf20-0050bfdc
 */

bool __fastcall FUN_0050bf20(int param_1)

{
  char cVar1;
  
  cVar1 = FUN_004a8590(param_1 + 4);
  if (cVar1 == '\0') {
    return false;
  }
  cVar1 = FUN_004a8590(param_1 + 8);
  if (cVar1 == '\0') {
    return false;
  }
  cVar1 = FUN_004a8590(param_1 + 0xc);
  if (cVar1 == '\0') {
    return false;
  }
  cVar1 = FUN_004a8590(param_1 + 0x10);
  if (cVar1 == '\0') {
    return false;
  }
  cVar1 = FUN_004a8580(param_1 + 0x14);
  if (cVar1 == '\0') {
    return false;
  }
  cVar1 = FUN_004a8590(param_1 + 0x18);
  if (cVar1 == '\0') {
    return false;
  }
  cVar1 = FUN_004a8590(param_1 + 0x1c);
  if (cVar1 == '\0') {
    return false;
  }
  cVar1 = FUN_004a8590(param_1 + 0x20);
  if (cVar1 == '\0') {
    return false;
  }
  cVar1 = FUN_004a8590(param_1 + 0x24);
  return cVar1 != '\0';
}


