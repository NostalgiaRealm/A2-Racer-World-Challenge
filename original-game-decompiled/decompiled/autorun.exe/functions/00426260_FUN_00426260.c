
/* ==== FUN_00426260 @ 00426260 ==== 
 * signature: undefined __register FUN_00426260(int param_1)
 * body: 00426260-00426285
 */

void FUN_00426260(int param_1)

{
  char cVar1;
  
  if (((*(byte *)(param_1 + 0x20) & 0x10) == 0) || ((*(byte *)(param_1 + 0x41) & 4) != 0)) {
    if ((*(char *)(param_1 + 0x47) == '\0') || ((*(byte *)(param_1 + 0x40) & 0x40) == 0)) {
      cVar1 = '\0';
    }
    else {
      cVar1 = '\x01';
    }
    FUN_00424e58(param_1,'\x01',cVar1);
  }
  return;
}


