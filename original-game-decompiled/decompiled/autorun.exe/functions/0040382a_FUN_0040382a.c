
/* ==== FUN_0040382a @ 0040382a ==== 
 * signature: undefined __register FUN_0040382a(void)
 * body: 0040382a-0040382b
 */

void FUN_0040382a(void)

{
  ulonglong uVar1;
  uint uVar2;
  PVOID pvVar3;
  char *pcVar4;
  
  pcVar4 = s_Runtime_error_at_00000000_00449028 + 0x10;
  uVar2 = DAT_0044a034;
  do {
    uVar1 = (ulonglong)uVar2;
    uVar2 = uVar2 / 10;
    *pcVar4 = (char)(uVar1 % 10) + '0';
    pcVar4 = pcVar4 + -1;
  } while (uVar2 != 0);
  pvVar3 = FUN_00404d50(DAT_0044a03c);
  uVar2 = (int)DAT_0044a03c - (int)pvVar3;
  pcVar4 = s_Runtime_error_at_00000000_00449028 + 0x1c;
  do {
    *pcVar4 = (&DAT_00449050)[uVar2 & 0xf];
    pcVar4 = pcVar4 + -1;
    uVar2 = uVar2 >> 4;
  } while (uVar2 != 0);
  return;
}


